class Solution {
public:
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++)
        if (n % i == 0) return 0;
    return 1;
}
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<int>prime;
        int j = 1,i = 0;
        int count = 1;
            while(j < n){
                if(isPrime(j - i)){
                    count++;
                    i = j;
                    j++;
                }
                j++;
            }
        return count;
    }
    
};