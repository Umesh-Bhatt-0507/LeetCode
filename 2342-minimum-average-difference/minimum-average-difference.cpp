class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> ps(n+1,0);
        for(int i=0;i<n;i++){
            ps[i+1]=ps[i]+nums[i];
        }
        long long ts=ps[n];
        int abs_diff=INT_MAX;
        int result=-1;
        for(int i=0;i<n;i++){
            long long ls=ps[i+1]; 
            long long la= ls/(i+1);
            long long ra=0;
            if(i<n-1){
                ra= (ts-ls)/(n-i-1);
            }
            int ad=abs(ra-la);
            if(ad<abs_diff){
                abs_diff=ad;
                result=i;
            }
        }
        return result;
    }
};