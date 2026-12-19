class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int a=0;
        int b=0;
        while(b<words.size()){
            if(s[a]==words[b][0] && s.substr(a,words[b].size())==words[b]){  
                a+=words[b].size();
                cout<<a<<" ";
            }else{
                return false;
            }
            if(a==s.size()) return true;
            b++;
        }
        return false;
    }
};