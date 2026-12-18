class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        for(int j = m-2; j >= 0; j--){
            grid[n-1][j] += grid[n-1][j+1];
        }
        for(int i = n-2; i >= 0; i--){
            for(int j = m-1; j>=0; j--){
                int minchoice = grid[i+1][j];
                if(j<m-1) minchoice = min(minchoice,grid[i][j+1]);
                grid[i][j] += minchoice;
            }
        }
        return grid[0][0];
    }
};