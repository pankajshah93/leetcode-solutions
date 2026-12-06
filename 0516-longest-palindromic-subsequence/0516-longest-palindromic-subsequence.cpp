class Solution {
public:
    int longestPalindromeSubseq(string text1) {
        string text2 = text1;
        reverse(text2.begin(),text2.end());
        int n = text1.size();
        int m = text2.size();
        // vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        //n = i
        //m = j
        vector<int>prev(m+1,0);
        for(int i = 1; i <= n; i++){
            vector<int>curr(m+1,0);
            for(int j = 1; j <= m; j++){
                if(text1[i-1] == text2[j-1]){
                    curr[j] = 1+prev[j-1];
                }else{
                    curr[j] = max(curr[j-1],prev[j]);
                }
            }
            prev = curr;
        }
        return prev[m];
    }
};