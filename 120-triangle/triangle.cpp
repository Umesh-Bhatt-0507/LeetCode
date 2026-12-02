class Solution {
public:
    int rows;
    // int cost(int a,int b,vector<vector<int>>& triangle,vector<vector<int>> &dp){
    //     if(a==rows){
    //         return dp[a][b]=triangle[a][b];
    //     }
    //     if(dp[a][b] != -1){
    //         return dp[a][b];
    //     }
    //     return dp[a][b]=triangle[a][b]+ min(cost(a+1,b,triangle,dp),cost(a+1,b+1,triangle,dp));
    // }
    int minimumTotal(vector<vector<int>>& triangle) {
        rows=triangle.size()-1;
        vector<vector<int>> dp(rows+1,vector<int> (triangle[rows].size(),2e9));
        dp[0][0]=triangle[0][0];
        // int ans= cost(0,0,triangle,dp);
        for(int i=1;i<=rows;i++){
            for(int j=0;j<triangle[i].size();j++){
                int r=2e9;
                int l=2e9;
                if(j < triangle[i-1].size()){
                    l=dp[i-1][j];
                }
                if(j>0){
                    r=dp[i-1][j-1];
                }
                dp[i][j]= triangle[i][j]+ min(dp[i-1][j], r);
            }
        }
        return *min_element(dp[rows].begin(),dp[rows].end());
    }
};