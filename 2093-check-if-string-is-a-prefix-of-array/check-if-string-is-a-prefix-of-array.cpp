class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int a=0;
        for(int b=0;b<words.size();b++){
            int sz=words[b].size();
            if(s[a]==words[b][0] && s.substr(a,sz)==words[b]){  
                a+=sz;
            }else{
                return false;
            }
            if(a==s.size()) return true;
        }
        return false;
    }
};