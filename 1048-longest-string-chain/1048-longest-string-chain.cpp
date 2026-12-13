class Solution {
public:
static bool comp(string word1,string word2){
    return word1.size()<word2.size();
}
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),comp);
        int n = words.size();
        unordered_map<string,int>dp;
        int maxlen = 1;
        for(auto w : words){
            dp[w] = 1;
            for(int j = 0; j < w.size(); j++){
                string str = w.substr(0,j)+w.substr(j+1);
                if(dp.count(str)){
                    dp[w] = max(dp[w],1+dp[str]);
                }
            }
            maxlen = max(maxlen,dp[w]);
        }
        return maxlen;
    }
};