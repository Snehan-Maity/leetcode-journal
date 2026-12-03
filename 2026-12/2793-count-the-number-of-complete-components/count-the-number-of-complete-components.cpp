class Solution {
private:
    void dfs(int i, vector<int> adjList[], vector<int>& vis, vector<int>& v){
        vis[i] = 1;
        v.push_back(i);
        for(auto it: adjList[i]){
            if(!vis[it]){
                dfs(it, adjList, vis, v);
            }
        }
        return;
    }
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        int cnt = 0;
        vector<int> vis(n, 0);
        vector<int> adjList[n];
        for(int i=0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
        for(int i=0; i<n; i++){
            if(!vis[i]){
                vector<int> v;
                dfs(i, adjList, vis, v);
                bool flag=true;
                for(auto it:v){
                    if(adjList[it].size() != v.size()-1){
                        flag = false;
                        break;
                    }
                }
                if(flag)    cnt++;    
            }
        }
        return cnt;
    }
};