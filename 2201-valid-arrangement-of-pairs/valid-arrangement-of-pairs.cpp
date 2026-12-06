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
//         while(g[u].size() !=0){
//             int v=g[u].back();
//             g[u].pop_back();
//             dfs(v);
//         }
//         path.push_back(u);
//     }

//     vector<vector<int>> makePath(){
//         vector<vector<int>> answer;
//         dfs(findFirstNode());

//         // reverse(path.begin(),path.end());
//         // for(int i=0;i<path.size()-1;i++){
//         //     vector<int> v(2,0);
//         //     answer.push_back({path[i],path[i+1]});
//         // }

//         int n=path.size()-1;
//         for(int i=0;i<path.size()-1;i++){
//             vector<int> v(2,0);
//             answer.push_back({path[n-i],path[n-i-1]});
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


class Solution {
public:
    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> degree;

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int E = pairs.size();

        adj.reserve(E);
        degree.reserve(2 * E);

        for (auto &edge : pairs) {
            int u = edge[0], v = edge[1];

            adj[u].push_back(v);

            degree[u]++;
            degree[v]--;
        }

        int start = pairs[0][0];

        for (auto &[node, d] : degree) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<int> st, path;
        st.push_back(start);
        path.reserve(E + 1);

        while (!st.empty()) {
            int u = st.back();

            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                st.push_back(v);
            }
            else {
                path.push_back(u);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;
        ans.reserve(E);

        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i-1], path[i]});
        }

        return ans;
    }
};
