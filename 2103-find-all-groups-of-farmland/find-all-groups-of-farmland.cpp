class Solution {
public:
    int m,n;
    void bfs(int i,int j,vector<vector<int>> &land,vector<int> &answer){
        queue<pair<int,int>> q;
        q.push({i,j});
        land[i][j]=0;
        int f=i;
        int s=j;
        while(!q.empty()){
            int i=q.front().first;
            int j=q.front().second;
            f=max(f,i);
            s=max(s,j);
            q.pop();
            if(j+1<n && land[i][j+1]==1){
                land[i][j+1]=0;
                q.push({i,j+1});
            }
            if(i+1<m && land[i+1][j]==1){
                land[i+1][j]=0;
                q.push({i+1,j});
            }
        }
        answer.push_back(f);
        answer.push_back(s);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();
        vector<vector<int>> result;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    vector<int> ans;
                    ans.push_back(i);
                    ans.push_back(j);
                    bfs(i,j,land,ans);
                    result.push_back(ans);
                }
            }
        }
        return result;
    }
};