class Solution {
public:
    vector<int>tree;
    int n;
void update(int node,int start,int end,int index,int val){
    if(start == end){
        tree[node] = val;
        return;
    }
    int mid = start+(end-start)/2;

    if(index <= mid){
        update(2*node+1,start,mid,index,val);
    }else{
        update(2*node+2,mid+1,end,index,val);
    }
    tree[node] = max(tree[2*node+1],tree[2*node+2]);
}

int query(int node,int start,int end,int left,int right){
    //out of range
    if(end < left || start > right){
        return 0;
    }
    //complete range
    if(left <= start && end <= right){
        return tree[node];
    }
    int mid = start+(end-start)/2;
    int leftgap = query(2*node+1,start,mid,left,right);
    int rightgap = query(2*node+2,mid+1,end,left,right);

    return max(leftgap,rightgap);

}

    vector<bool> getResults(vector<vector<int>>& quries) {
        n = 0;
        for(auto &q : quries){
            n = max(n,q[1]);
        }
        tree.resize(4*(n+1),0);
        set<int>obstacle;
        obstacle.insert(0);
        vector<bool>result;
        for(auto &q : quries){
            //insert obstacle
            if(q[0] == 1){
                int x = q[1];
                auto nextit = obstacle.upper_bound(x);
                auto previt = prev(nextit);

                update(0,0,n,x,x-*previt);

                if(nextit != obstacle.end()){
                    update(0,0,n,*nextit,*nextit-x);
                }

                obstacle.insert(x);

            }else{
                int x = q[1];
                int sz = q[2];

                auto nextit = obstacle.upper_bound(x);
                --nextit;
                int prevobstacle = *nextit;

                int completegap = query(0,0,n,0,prevobstacle);
                int endgap = x-prevobstacle;
                int maxgap = max(completegap,endgap);

                result.push_back(maxgap>=sz);
            }
        }
        return result;
    }
};