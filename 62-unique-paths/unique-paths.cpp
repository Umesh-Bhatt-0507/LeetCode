// class Solution {
// public:
//     // int ways(int i,int j,vector<vector<int>> &dp){
//     //     if(i==0 && j==0){
//     //         return 1;
//     //     }
//     //     if(i<0 || j<0){
//     //         return 0;
//     //     }
//     //     if(dp[i][j]!= -1){
//     //         return dp[i][j];
//     //     }
//     //     int left=ways(i-1,j,dp);
//     //     int right=ways(i,j-1,dp);
//     //     return dp[i][j]=left+right;
//     // }
//     int uniquePaths(int m, int n) {
//         // Memoization
//         // vector<vector<int>> dp(m,vector<int> (n,-1));
//         // int ans= ways(m-1,n-1,dp);
//         // return ans;

//         // Tabulation
//         // vector<vector<int>> dp(m, vector<int> (n,1));
//         // for(int i=1;i<m;i++){
//         //     for(int j=1;j<n;j++){
//         //         dp[i][j]=dp[i-1][j]+dp[i][j-1];
//         //     }
//         // }
//         // return dp[m-1][n-1];

//         // Optimizing
//         vector<int> dp(n,1);
//         for(int i=1;i<m;i++){
//             vector<int> dummy(n,1);
//             for(int j=1;j<n;j++){
//                 dummy[j]=dp[j]+dummy[j-1];
//             }
//             dp=dummy;
//         }
//         return dp[n-1];
//     }
// };


class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> dp(n, 1);

        for(int i = 1; i < m; i++) {
            for(int j = 1; j < n; j++) {
                dp[j] = dp[j] + dp[j-1];
            }
        }

        return dp[n-1];
    }
};

