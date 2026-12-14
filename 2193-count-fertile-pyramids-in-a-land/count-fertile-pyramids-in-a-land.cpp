class Solution {
public:
    int countInvertedPyramid(vector<vector<int>> grid){
        int count=0;
        int m=grid.size();
        int n=grid[0].size();
        for(int i=1;i<m;i++){
            for(int j=1;j<n-1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j]= min({grid[i-1][j-1],grid[i-1][j+1]})+1;
                    count+=grid[i][j]-1;
                }
            }
        }
        return count;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int result=countInvertedPyramid(grid);
        reverse(begin(grid),end(grid));
        result +=countInvertedPyramid(grid);
        return result;
    }
};