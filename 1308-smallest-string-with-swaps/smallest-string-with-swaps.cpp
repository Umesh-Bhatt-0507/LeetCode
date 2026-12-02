class Solution {
public:
    vector<int> par,rank;
    void unionPair(int a,int b){
        int parA=find(a);
        int parB=find(b);
        if(parA==parB){
            return;
        }
        if(rank[parA]==rank[parB]){
            par[parB]=parA;
            rank[parA]++;
        }else if(rank[parA]>rank[parB]){
            par[parB]=parA;
        }else{
            par[parA]=parB;
        }
    }
    int find(int x){
        if(x==par[x]){
            return x;
        }
        return par[x]=find(par[x]);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        for(int i=0;i<n;i++){
            par.push_back(i);
            rank.push_back(0);
        }
        for(auto &pair:pairs){
            unionPair(pair[0],pair[1]);
        }
        vector<string> group(n);
        for(int i=0;i<n;i++){
            group[find(i)]+=s[i];
        }
        for(auto &g:group){
            sort(g.begin(),g.end());
        }

        vector<int> idx(n,0);
        string ans=s;
        for(int i=0;i<n;i++){
            int p=find(i);
            ans[i]=group[p][idx[p]++];
        }
        return ans;
    }
};