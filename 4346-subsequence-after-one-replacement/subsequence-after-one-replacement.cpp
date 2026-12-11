class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n>m) return false;
        vector<int> pre(n+1,-1),suf(n+1,-1);
        suf[n]=m;
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && s[i]!=t[j]) j++;
            if (j==m) break;
            pre[i+1]=j;
            j++;
        }
        if(pre[n]!= -1) return true;
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && s[i]!=t[j]) j--;
            if(j<0) break;
            suf[i]=j;
            j--;
        }
        for(int i=0;i<n;i++){
            int left=pre[i];
            int right=suf[i+1];
            if(i>0 && left==-1  || right==-1) continue;
            if(right-left >=2){
                return true;
            }
        }
        return false;
    }
};