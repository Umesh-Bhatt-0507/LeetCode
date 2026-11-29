class Solution {
public:
    vector<int> par,rank;

    void unionByRank(int a,int b){
        int parA=find(a);
        int parB=find(b);
        if(rank[parA]==rank[parB]){
            par[parB]=parA;
            rank[parA]++;
        }else if(rank[parA]> rank[parB]){
            par[parB]=parA;
        }else{
            par[parA]=parB;
        }
    }

    int find(int x){
        if(x==par[x]){
            return x;
        }
        return par[x]= find(par[x]);
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        par.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
        for(auto &edge:edges){
            unionByRank(edge[0],edge[1]);
        }
        if(find(source)==find(destination)){
            return true;
        }
        return false;
    }
};