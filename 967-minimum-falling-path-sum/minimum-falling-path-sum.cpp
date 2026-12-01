class Solution {
public:
    int m;
    int n;
    int fallingPath(int row,int col,vector<vector<int>>& matrix,vector<vector<int>> &dp){
        if(col<0 || col>n-1){
            return 1e9;
        }
        if(row == m-1){
            return dp[row][col]=matrix[row][col];
        }
        if(dp[row][col] != INT_MIN){
            return dp[row][col];
        }
        return dp[row][col]=matrix[row][col]+ min({fallingPath(row+1,col,matrix,dp),fallingPath(row+1,col+1,matrix,dp),fallingPath(row+1,col-1,matrix,dp)});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        this->m=matrix.size();
        this->n=matrix[0].size();
        vector<vector<int>> dp(m,vector<int> (n,INT_MIN));
        int cost=INT_MAX;
        for(int i=0;i<n;i++){
            cost=min(fallingPath(0,i,matrix,dp),cost);
        }
        return cost;
    }
};