class Solution {
public:
    int subSize;
    unordered_map<char,vector<char>> mp;
    bool check(string sub,string x){ 
        for(int i=0;i<subSize;i++){
            if(sub[i]!= x[i] && mp.count(sub[i])){
                for(char c:mp[sub[i]]){
                    if(c==x[i]){
                        sub[i]=c;
                        break;
                    }
                }
            }
            if(x[i]!=sub[i]){
                return false;
            }
        }
        return sub==x;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // Initializing size
        int n=s.size();
        subSize=sub.size();

        // Initializing Map
        for(int i=0;i<mappings.size();i++){
            mp[mappings[i][0]].push_back(mappings[i][1]);
        }

        // Checking for substring
        for(int i=0;i<=n-subSize;i++){
            if(sub[0]==s[i] && check(sub,s.substr(i,subSize)) ){
                return true;
            }else if(mp.count(sub[0])){
                for(char c:mp[sub[0]]){
                    if(c==s[i] && check(sub,s.substr(i,subSize)) ){
                        return true;
                    }
                }
            }
        }
        return false;
    }
};