class Solution {
public:
    int m;
    int n;
    // int fallingPath(int row,int col,vector<vector<int>>& matrix,vector<vector<int>> &dp){
    //     if(col<0 || col>n-1){
    //         return 1e9;
    //     }
    //     if(row == m-1){
    //         return dp[row][col]=matrix[row][col];
    //     }
    //     if(dp[row][col] != INT_MIN){
    //         return dp[row][col];
    //     }
    //     return dp[row][col]=matrix[row][col]+ min({fallingPath(row+1,col,matrix,dp),fallingPath(row+1,col+1,matrix,dp),fallingPath(row+1,col-1,matrix,dp)});
    // }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        this->m=matrix.size();
        this->n=matrix[0].size();

        // vector<vector<int>> dp(m,vector<int> (n));
        // for(int i=0;i<n;i++){
        //     dp[0][i]=matrix[0][i];
        // }

        vector<int> prev(n);
        for(int i=0;i<n;i++){
            prev[i]=matrix[0][i];
        }

        int cost=INT_MAX;
        for(int i=1;i<m;i++){
            vector<int> curr(n);
            for(int j=0;j<n;j++){
                int up=prev[j],upl=1e9,upr=1e9;
                if(j>0){
                    upl=prev[j-1];
                }
                if(j< n-1){
                    upr=prev[j+1];
                }
                curr[j]=matrix[i][j]+ min({up,upl,upr});
            }
            prev=curr;
        }

        // for(int i=0;i<n;i++){
        //     cost=min(fallingPath(0,i,matrix,dp),cost);
        // }

        // return *min_element(dp[m-1].begin(),dp[m-1].end());

        return *min_element(prev.begin(),prev.end());
    }
};