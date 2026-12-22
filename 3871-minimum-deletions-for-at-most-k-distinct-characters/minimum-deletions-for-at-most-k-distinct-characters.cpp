class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> um;
        for(char c:s) um[c]++;
        vector<int> v;
        for(auto item:um) v.push_back(item.second);
        sort(v.begin(),v.end());
        int ans=0;
        int time=v.size()-k;
        for(int i=0;i<time;i++){
            ans+=v[i];
        }
        return ans;
    }
};