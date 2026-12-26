class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>freq(101,0);
        if(bulbs.size() == 1){
            return bulbs;
        }
        for(int i = 0; i < bulbs.size(); i++){
            freq[bulbs[i]]++;
        }
        vector<int>result;
        for(int i = 0; i < freq.size(); i++){
            if(freq[i]%2 != 0){
                result.push_back(i);
            }
        }
        return result;
    }
};