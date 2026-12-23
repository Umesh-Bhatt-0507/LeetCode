class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        unordered_map<char,int> um;
        long long res=0;
        for(int i=0;i<n;i++){
            if(um.count(s[i])){
                res+=1LL* (i-um[s[i]]) * (n-i); 
            }else{
                res+=(i+1)*(n-i);
            }
            um[s[i]]=i;
        }
        return res;
    }
};