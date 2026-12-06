class Solution {
public:
    int edges;
    unordered_map<int,vector<int>> g;
    unordered_map<int,int> degree;
    vector<int> path;

    void addEdge(int a,int b){
        g[a].push_back(b);
        degree[a]++;
        degree[b]--;
    }

    int findFirstNode(){
        for(auto &p:degree){
            if(p.second==1){
                return p.first;
            }
        }
        for(auto &p:g){
            if(p.second.size()!=0){
                return p.first;
            }
        }
        return -1;
    }

    void dfs(int u){
        // while(g[u].size() !=0){
        //     int v=g[u].back();
        //     g[u].pop_back();
        //     dfs(v);
        // }
        // path.push_back(u);

        vector<int> store;
        store.reserve(2*edges);
        store.push_back(u);

        while(!store.empty()){
            int u=store.back();
            if(g[u].size() !=0){
                int v=g[u].back();
                g[u].pop_back();
                store.push_back(v);
            }else{
                path.push_back(u);
                store.pop_back();
            }
        }
    }

    vector<vector<int>> makePath(){
        vector<vector<int>> answer;
        answer.reserve(edges);
        dfs(findFirstNode());
        reverse(path.begin(),path.end());
        for(int i=0;i<path.size()-1;i++){
            answer.push_back({path[i],path[i+1]});
        }
        return answer;
    }
    
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        edges=pairs.size();
        g.reserve(edges);
        degree.reserve(2*edges);
        for(auto &edge:pairs){
            addEdge(edge[0],edge[1]);
        }
        return makePath();
    }
};

// class Solution {
// public:
//     int edges;
//     unordered_map<int,vector<int>> g;
//     unordered_map<int,int> out;
//     unordered_map<int,int> in;
//     unordered_set<int> vertices;
//     vector<int> path;

//     void addEdge(int a,int b){
//         edges++;
//         g[a].push_back(b);
//         vertices.insert(a);
//         vertices.insert(b);
//         out[a]++;
//         in[b]++;
//     }

//     int findFirstNode(){
//         for(auto &u:vertices){
//             if(out[u]-in[u]==1){
//                 return u;
//             }
//         }
//         for(auto &u:vertices){
//             if(g[u].size()!=0){
//                 return u;
//             }
//         }
//         return -1;
//     }

//     void dfs(int u){
//         // while(g[u].size() !=0){
//         //     int v=g[u].back();
//         //     g[u].pop_back();
//         //     dfs(v);
//         // }
//         // path.push_back(u);

//         vector<int> store;
//         store.push_back(u);

//         while(!store.empty()){
//             int u=store.back();
//             if(g[u].size() !=0){
//                 int v=g[u].back();
//                 g[u].pop_back();
//                 store.push_back(v);
//             }else{
//                 path.push_back(u);
//                 store.pop_back();
//             }
//         }
//     }

//     vector<vector<int>> makePath(){
//         vector<vector<int>> answer;
//         dfs(findFirstNode());
//         reverse(path.begin(),path.end());
//         for(int i=0;i<path.size()-1;i++){
//             answer.push_back({path[i],path[i+1]});
//         }
//         return answer;
//     }
    
//     vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
//         for(auto &edge:pairs){
//             addEdge(edge[0],edge[1]);
//         }
//         return makePath();
//     }
// };