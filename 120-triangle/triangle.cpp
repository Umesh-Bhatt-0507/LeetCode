class Solution {
public:
    int rows;
    // int cost(int a,int b,vector<vector<int>>& triangle,vector<vector<int>> &dp){
    //     if(a==rows-1){
    //         return dp[a][b]=triangle[a][b];
    //     }
    //     if(dp[a][b] != -1){
    //         return dp[a][b];
    //     }
    //     return dp[a][b]=triangle[a][b]+ min(cost(a+1,b,triangle,dp),cost(a+1,b+1,triangle,dp));
    // }
    int minimumTotal(vector<vector<int>>& triangle) {
        // rows=triangle.size();
        // vector<vector<int>> dp(rows,vector<int> (rows,2e9));
        // // int ans= cost(0,0,triangle,dp);
        // for(int j=0;j<rows;j++){
        //     dp[rows-1][j]=triangle[rows-1][j];
        // }
        // for(int i=rows-2;i>=0;i--){
        //     for(int j=i;j>=0;j--){
        //         dp[i][j]=triangle[i][j]+ min(dp[i+1][j],dp[i+1][j+1]);
        //     }
        // }
        // return dp[0][0];

        // Space optimization
        rows=triangle.size();
        vector<int> prev(rows);
        for(int j=0;j<rows;j++){
            prev[j]=triangle[rows-1][j];
        }
        for(int i=rows-2;i>=0;i--){
            vector<int> curr(rows);
            for(int j=i;j>=0;j--){
                curr[j]=triangle[i][j]+ min(prev[j],prev[j+1]);
            }
            prev=curr;
        }
        return prev[0];
    }
};