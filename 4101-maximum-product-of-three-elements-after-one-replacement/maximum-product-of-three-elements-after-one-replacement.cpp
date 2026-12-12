class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int l=0;
        int r=nums.size()-1;
        long long ans=1;
        if(abs(nums[l])>abs(nums[r])){
            ans*=abs(nums[l]);
            l++;
        }else{
            ans*=abs(nums[r]);
            r--;
        }
        if(abs(nums[l])>abs(nums[r])){
            ans*=abs(nums[l]);
            l++;
        }else{
            ans*=abs(nums[r]);
            r--;
        }
        return abs(ans*100000);
    }
};