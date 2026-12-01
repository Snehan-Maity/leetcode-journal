class Solution {
private:
    void dfs(int r, int c, vector<vector<char>>& grid, vector<vector<int>>& vis){
        vis[r][c] = 1;
        int m=grid.size(), n=grid[0].size();
        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, -1, 0, 1};
        for(int i=0; i<4; i++){
            int nRow = r + delRow[i];
            int nCol = c + delCol[i];
            if(nRow>=0 && nRow<m && nCol >=0 && nCol<n && grid[nRow][nCol] == '1' && !vis[nRow][nCol]){
                dfs(nRow, nCol, grid, vis);
            }
        }
        return;
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size(), n=grid[0].size();
        vector<vector<int>> vis(m, vector<int> (n,0));
        int cnt=0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    cnt++;
                    dfs(i, j, grid, vis);
                }
            }
        }
        return cnt;
    }
};