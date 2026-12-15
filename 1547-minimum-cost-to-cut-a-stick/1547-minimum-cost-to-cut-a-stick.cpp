class Solution {
public:
int findmincost(int start,int end,vector<int>&cuts,vector<vector<int>>&dp){
    if(start+1 == end){
        return 0;
    }
    if(dp[start][end] != -1){
        return dp[start][end];
    }
    int result = INT_MAX;
    for(int k = start+1; k < end; k++){
        int answer = cuts[end]-cuts[start] + findmincost(start,k,cuts,dp)+findmincost(k,end,cuts,dp);
        result= min(answer,result);
    }
    return dp[start][end] = result;
}
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(),cuts.end());
        vector<vector<int>>dp(cuts.size(),vector<int>(cuts.size(),-1));
        return findmincost(0,cuts.size()-1,cuts,dp);
    }
};