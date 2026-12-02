class Solution {
public:
    int totalCost(int n,vector<int>& cost,vector<int> &dp){
        if(n==0 || n==1){
            return dp[n]=cost[n];
        }
        if(dp[n] != -1){
            return dp[n];
        }
        return dp[n]=cost[n]+ min(totalCost(n-1,cost,dp),totalCost(n-2,cost,dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size()-1;
        vector<int> dp(n+1,-1);
        return min(totalCost(n,cost,dp),totalCost(n-1,cost,dp));
    }
};