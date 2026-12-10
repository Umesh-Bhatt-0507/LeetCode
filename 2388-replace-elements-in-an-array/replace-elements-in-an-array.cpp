class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto &operation:operations){
            int idx=mp[operation[0]];
            nums[idx]=operation[1];
            mp[operation[1]]=idx;
        }
        return nums;
    }
};