class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefNum(n + 1, 0);
        vector<long long> prefCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            long long currCost = 0;

            for (int j = i; j < n; j++) {
                currCost += cost[j];

                long long total = prefNum[j + 1] * currCost
                                + k * (prefCost[n] - prefCost[i])
                                + dp[j + 1];

                dp[i] = min(dp[i], total);
            }
        }

        return dp[0];
    }
};