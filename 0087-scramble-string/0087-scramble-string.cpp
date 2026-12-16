class Solution {
public:
    bool isscramblestring(string s1,string s2,unordered_map<string,bool>&dp){
        if(s1 == s2){
            return true;
        }
        int n = s1.size();
        string key = s1 + s2;
        if(dp.find(key) != dp.end()){
            return dp[key];
        }
        vector<int>freq(26,0);
        for(int i = 0; i < n; i++){
            freq[s1[i]-'a']++;
            freq[s2[i]-'a']--;
        }
        for(int count : freq){
            if(count){
                return 0;
            }
        }
        for(int i = 1; i < n; i++){
            bool noswap = isscramblestring(s1.substr(0,i) , s2.substr(0,i),dp) && isscramblestring(s1.substr(i) , s2.substr(i),dp);

            if(noswap){
                return dp[key] = true;
            } 
            bool swap = isscramblestring(s1.substr(0,i) , s2.substr(n-i),dp) && isscramblestring(s1.substr(i) , s2.substr(0,n-i),dp);

            if(swap){
                return dp[key] = true;
            }
        }
        return dp[key] = false;
    }
    bool isScramble(string s1, string s2) {
        unordered_map<string,bool>dp;
        return isscramblestring(s1,s2,dp);
    }
};