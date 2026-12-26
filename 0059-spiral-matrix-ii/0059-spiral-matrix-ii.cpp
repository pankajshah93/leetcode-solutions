class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>mat(n,vector<int>(n,0));
        int rowS = 0,rowE = n-1;
        int colS = 0,colE = n-1;
        int count = 1;
        while(rowS <= rowE && colS <= colE){
            //first row
            for(int i = colS; i <= colE; i++){
                mat[rowS][i] = count;
                count++;
            }
            rowS++;
            //last coloumn
            for(int i = rowS; i <= rowE; i++){
                mat[i][colE] = count;
                count++;
            }
            colE--;
            // last row
            if(rowS<=rowE){
                 for(int i = colE; i >= colS; i--){
                    mat[rowE][i] = count;
                    count++;
                }
            }
            rowE--;
            //first col
            if(colS<=colE){
                 for(int i = rowE; i >= rowS; i--){
                    mat[i][colS] = count;
                    count++;
                }
            }
           
            colS++;
        }
        return mat;
    }
};