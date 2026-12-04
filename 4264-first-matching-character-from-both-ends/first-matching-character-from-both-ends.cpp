class Solution {
public:
    int firstMatchingIndex(string s) {
        // for(int i=0;i<s.length();i++){
        //     if(s[i]==s[s.length()-i-1]){
        //         return i;
        //     }  
        // }
        // return -1;

        int l=0;
        int r=s.length()-1;
        while(l<=r){
            if(s[l]==s[r]){
                return l;
            }
            l++;
            r--;
        }
        return -1;
    }
};