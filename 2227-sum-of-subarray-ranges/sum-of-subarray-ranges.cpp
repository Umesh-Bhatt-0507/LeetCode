class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            int maxx=nums[i];
            int mini=nums[i];
            for(int j=i+1;j<n;j++){
                maxx=max(maxx,nums[j]);
                mini=min(mini,nums[j]);
                sum+= maxx-mini;
            }
        }
        return sum;
    }
};