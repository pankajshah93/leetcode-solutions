class Solution {
public:
int minstep(int m,int n,string &word1,string &word2,vector<vector<int>>&dp){
    if(m == 0){
        return n;
    }
    if(n == 0){
        return m;
    }
    if(dp[m][n] != -1){
        return dp[m][n];
    }
    if(word1[m-1] == word2[n-1]){
        return dp[m][n] = minstep(m-1,n-1,word1,word2,dp);
    }else{
        int inserted = 1+minstep(m,n-1,word1,word2,dp);
        int replaced = 1+minstep(m-1,n-1,word1,word2,dp);
        int deleted = 1+minstep(m-1,n,word1,word2,dp);
        return dp[m][n] =  min(deleted,min(replaced,inserted));
    }
}
    int minDistance(string word1, string word2) {
        int m = word1.size(),n = word2.size();
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return minstep(m,n,word1,word2,dp);
    }
};