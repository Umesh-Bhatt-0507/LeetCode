class Solution {
public:
    typedef long long ll;
    ll ab,bc,ac,abc;
    ll count(ll a,ll b,ll c,ll mid){
        return mid/a + mid/b + mid/c -mid/ab -mid/ac -mid/bc +mid/abc;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab=lcm(1LL*a,1LL*b);
        bc=lcm(1LL*b,1LL*c);
        ac=lcm(1LL*a,1LL*c);
        abc=lcm(1LL*ab,1LL*c);
        ll l=1;
        ll r=2e9;
        ll ans=2e9;
        while(l<=r){
            int mid=l + (r-l)/2;
            if(count(a,b,c,mid)>=n){
                ans=mid;
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return ans;
    }
};