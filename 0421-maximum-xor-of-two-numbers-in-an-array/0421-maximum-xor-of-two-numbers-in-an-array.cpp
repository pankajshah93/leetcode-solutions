class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        vector<array<int, 2>> trie;
        trie.reserve(nums.size() * 31 + 1);   // one allocation
        trie.push_back({0, 0});               // root = index 0

        auto insert = [&](int num) {
            int curr = 0;
            for (int i = 30; i >= 0; i--) {
                int bit = (num >> i) & 1;
                if (trie[curr][bit] == 0) {   // 0 means no child
                    trie[curr][bit] = trie.size();
                    trie.push_back({0, 0});
                }
                curr = trie[curr][bit];
            }
        };

        auto getMaxXor = [&](int num) {
            int curr = 0, ans = 0;
            for (int i = 30; i >= 0; i--) {
                int bit = (num >> i) & 1;
                if (trie[curr][1 - bit]) {
                    ans |= (1 << i);
                    curr = trie[curr][1 - bit];
                } else {
                    curr = trie[curr][bit];
                }
            }
            return ans;
        };

        int result = 0;
        insert(nums[0]);
        for (int i = 1; i < nums.size(); i++) {
            result = max(result, getMaxXor(nums[i]));
            insert(nums[i]);
        }
        return result;
    }
};