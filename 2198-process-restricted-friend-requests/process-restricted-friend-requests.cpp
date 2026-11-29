class Solution {
public:
    vector<int> par,rank;

    int find(int x){
        if(x==par[x]){
            return x;
        }
        return par[x]=find(par[x]);
    }

    void unionByRank(int a,int b){
        int parA=find(a);
        int parB=find(b);
        if(parA==parB){
            return;
        }
        if(rank[parA]==rank[parB]){
            par[parB]=parA;
            rank[parA]++;
        }else if(rank[parA]> rank[parB]){
            par[parB]=parA;
        }else{
            par[parA]=parB;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        for(int i=0;i<n;i++){
            par.push_back(i);
            rank.push_back(0);
        }

        vector<bool> answer;
        for(auto &req: requests){
            int u=req[0];
            int v=req[1];

            int parU=find(u);
            int parV=find(v);

            bool canConnect=true;
            if(parU != parV){
                for(auto &res: restrictions){
                    int parX=find(res[0]);
                    int parY=find(res[1]);

                    if( (parU ==parX && parV== parY) || (parU==parY && parV==parX)){
                        canConnect=false;
                        break;
                    }
                }
            }
            if(canConnect){
                unionByRank(u,v);
            }
            answer.push_back(canConnect);
        }
        return answer;
    }
};