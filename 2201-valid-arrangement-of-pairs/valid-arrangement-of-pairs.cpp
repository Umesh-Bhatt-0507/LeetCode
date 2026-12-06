class Solution {
public:
    int edges;
    unordered_map<int,vector<int>> g;
    unordered_map<int,int> out;
    unordered_map<int,int> in;
    unordered_set<int> vertices;
    vector<int> path;

    void addEdge(int a,int b){
        edges++;
        g[a].push_back(b);
        vertices.insert(a);
        vertices.insert(b);
        out[a]++;
        in[b]++;
    }

    int findFirstNode(){
        for(auto &u:vertices){
            if(out[u]-in[u]==1){
                return u;
            }
        }
        for(auto &u:vertices){
            if(g[u].size()!=0){
                return u;
            }
        }
        return -1;
    }

    void dfs(int u){
        while(g[u].size() !=0){
            int v=g[u].back();
            g[u].pop_back();
            dfs(v);
        }
        path.push_back(u);
    }

    void makePath(vector<vector<int>> &answer){
        dfs(findFirstNode());
        reverse(path.begin(),path.end());
        for(int i=0;i<path.size()-1;i++){
            vector<int> v(2,0);
            // v[0]=path[i];
            // v[1]=path[i+1];
            answer.push_back({path[i],path[i+1]});
        }
    }
    
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        for(auto &edge:pairs){
            addEdge(edge[0],edge[1]);
        }
        vector<vector<int>> answer;
        makePath(answer);
        return answer;
    }
};