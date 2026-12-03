class Solution {
public:
    vector<int> topo(unordered_map<int,vector<int>> &graph,vector<int> &indegree,int totalNodes){
        queue<int> q;
        for(int i=0;i<totalNodes;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int> answer;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            answer.push_back(u);
            for(auto &v:graph[u]){
                indegree[v]--;
                if(indegree[v]==0){
                    q.push(v);
                }
            }
        }
        return answer.size()==totalNodes?answer:vector<int> ();
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=m++;
            }
        }
        
        unordered_map<int , vector<int>> itemsGraph;
        vector<int> indegreeItems(n,0);
        unordered_map<int , vector<int> > groupGraph;
        vector<int> indegreeGroup(m,0);

        for(int i=0;i<n;i++){
            for(auto &prev: beforeItems[i]){
                itemsGraph[prev].push_back(i);
                indegreeItems[i]++;

                if(group[i]!= group[prev]){
                    groupGraph[group[prev]].push_back(group[i]);
                    indegreeGroup[group[i]]++;
                }
            }
        }

        vector<int> sortedItems=topo(itemsGraph,indegreeItems,n);
        vector<int> sortedGroups=topo(groupGraph,indegreeGroup,m);
        if(sortedItems.empty() || sortedGroups.empty()){
            return {};
        }
        unordered_map<int, vector<int>> groupToItemsOrder;
        for(int &item:sortedItems){
            int itemGroup= group[item];
            groupToItemsOrder[itemGroup].push_back(item);
        }

        vector<int> result;
        for(int &group:sortedGroups){
            for(int &val:groupToItemsOrder[group]){
                result.push_back(val);
            }
        }

        return result;
    }
};