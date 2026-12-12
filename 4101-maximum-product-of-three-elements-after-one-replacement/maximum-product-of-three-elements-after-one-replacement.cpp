class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long ans= max(
            {abs(1LL *nums[0]*nums[n-1]),
            abs(1LL *nums[n-1]*nums[n-2]),
            abs(1LL *nums[0]*nums[1])});
        return ans*100000;
    }
};


// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         sort(nums.begin(),nums.end());
//         int l=0;
//         int r=nums.size()-1;
//         long long ans=1;
//         if(abs(nums[l])>abs(nums[r])){
//             ans*=abs(nums[l]);
//             l++;
//         }else{
//             ans*=abs(nums[r]);
//             r--;
//         }
//         if(abs(nums[l])>abs(nums[r])){
//             ans*=abs(nums[l]);
//             l++;
//         }else{
//             ans*=abs(nums[r]);
//             r--;
//         }
//         return abs(ans*100000);
//     }
// };