class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        if(n ==1){
            return 1;
        }
        vector<int>LIS(n,1);
        int result = 0;
        for(int i = 1; i < n; i++){
            for(int j = i-1; j >= 0; j--){
                if(nums[j] < nums[i]){
                    LIS[i] = max(LIS[i],1+LIS[j]);
                }
            }
            result = max(LIS[i],result);
        }
        return result;
    }
};