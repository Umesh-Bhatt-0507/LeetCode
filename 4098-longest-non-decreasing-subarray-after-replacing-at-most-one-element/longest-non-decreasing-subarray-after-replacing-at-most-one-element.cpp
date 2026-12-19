class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int prevlen=1;
        int len=1;
        while(i<n){
            int j=i;
            while(j<n-1 && nums[j]<=nums[j+1]){
                j++;
            }
            int currlen=j-i+1;
            len=max(len,min(currlen+1,n));
            // if(currlen==n){
            //     len=max(currlen,len);
            // }else{
            //     len=max(currlen+1,len);
            // }
            bool checkLeft= i-2>=0 && nums[i]>=nums[i-2];
            bool checkRight= i-1>=0 && i+1<n && nums[i-1]<=nums[i+1];
            if(checkLeft || checkRight){
                len=max(len,currlen+prevlen);
            }
            i=j+1;
            prevlen=currlen;
        }
        return len;
    }
};