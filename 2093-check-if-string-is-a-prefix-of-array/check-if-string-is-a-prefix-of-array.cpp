class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int a=0;
        for(int b=0;b<words.size();b++){
            if(s[a]==words[b][0] && s.substr(a,words[b].size())==words[b]){  
                a+=words[b].size();
            }else{
                return false;
            }
            if(a==s.size()) return true;
        }
        return false;
    }
};