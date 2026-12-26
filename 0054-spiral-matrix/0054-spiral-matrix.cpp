class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& m) {
        vector<int>result;
        int colS = 0;
        int colE = m[0].size()-1;
        int rowS = 0,rowE = m.size()-1;
        while(rowS <= rowE && colS <= colE){
            //first row
            for(int i = colS; i <= colE; i++){
                result.push_back(m[rowS][i]);
            }
            rowS++;
            //last colum
           for(int i = rowS; i <= rowE; i++){
                result.push_back(m[i][colE]);
            }
            colE--;
            //last row
            if(rowS <= rowE){
                for(int i = colE;i >= colS; i-- ){
                    result.push_back(m[rowE][i]);
                }
            }
            rowE--;
            //fisr column
            if(colS <= colE){
                for(int i = rowE; i >= rowS; i--){
                    result.push_back(m[i][colS]);
                }
            }
            colS++;
        }
        return result;
    }

};