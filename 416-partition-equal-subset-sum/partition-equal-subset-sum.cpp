class Solution {
public:
    // bool check(int idx,int target,vector<int>& nums){
    //     if(idx==0){
    //         if(nums[idx]==target) return true;
    //         else return false;
    //     }
    //     if(target==0) return true;
    //     bool notTake=check(idx-1,target,nums);
    //     bool take=false;
    //     if(target>nums[idx]) take=check(idx-1,target-nums[idx],nums);
    //     return take || notTake;
    // }
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(auto &val:nums) sum+=val;
        if(sum%2 !=0 ) return false;
        // return check(nums.size()-1,sum/2,nums);

        int target=sum/2;
        int n=nums.size();
        vector<vector<bool>> dp(n,vector<bool> (target+1,false));

        for(int i=0;i<n;i++) dp[i][0]=true;
        if(nums[0]<=target) dp[0][nums[0]]=true;
        
        for(int i=1;i<n;i++){
            for(int j=1;j<=target;j++){
                bool notTake=dp[i-1][j];
                bool take=false;
                if(j>=nums[i]) take=dp[i-1][j-nums[i]];
                dp[i][j]= notTake || take;
            }
        }
        return dp[n-1][target];
    }
};