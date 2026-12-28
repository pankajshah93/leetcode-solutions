class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>difference(n+1);
        int bulb = 0;
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int minvalue = max(0,i-lights[i]);
                int maxvalue = min(n-1,i+lights[i]);
                difference[minvalue]++;
                difference[maxvalue+1]--;
            }
        }
        for(int i = 1; i < n; i++){
            difference[i] += difference[i-1];
        }
        int  j  = 0;
        while(j < n){
            if(difference[j] > 0) j++;
            else{
                bulb++;
                j+=3;
            }
        }
        return bulb;
    }
};