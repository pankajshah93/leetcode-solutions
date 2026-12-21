class Solution {
public:
int dp[10][2][1024][2];
int solve(int index,bool tight,int mask,bool started,string &num ){
    if(index == num.size()){
        if(!started){
            return 0;
        }
        return 1;
    }
    if(dp[index][tight][mask][started]!=-1){
        return dp[index][tight][mask][started];
    }
    int limit = tight? num[index] - '0':9;
    int answer  = 0;
    for(int digit = 0; digit <= limit; digit++){
        int newtight = tight && (digit == limit);
        if(!started && digit == 0){
            answer+=solve(index+1,newtight,mask,false,num);
        }
        else{
            if(mask & (1<<digit)){
                continue;
            }
            answer+=solve(index+1,newtight,mask| 1<<digit,true ,num);
        }
    }
    return dp[index][tight][mask][started]= answer;

}
    int countSpecialNumbers(int n) {
        string num = to_string(n);
        memset(dp,-1,sizeof(dp));
        return solve(0,true,0,0,num);
    }
};