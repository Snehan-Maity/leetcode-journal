class Solution {
private:
    void bfs(int r, int c, vector<vector<char>>& board, vector<vector<int>>& vis){
        int m = board.size(), n = board[0].size(); 
        vis[r][c] = 1;
        queue<pair<int, int>> q;
        q.push({r, c});
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            int delRow[] = {-1, 0, 1, 0};
            int delCol[] = {0, -1, 0, 1};
            for(int i=0; i<4; i++){
                int nRow = row + delRow[i];
                int nCol = col + delCol[i];
                if(nRow>=0 && nRow<m && nCol>=0 && nCol<n && !vis[nRow][nCol] && board[nRow][nCol]=='X'){
                    q.push({nRow, nCol});
                    vis[nRow][nCol] = 1;
                }
            }
        }
        return;
    }
public:
    int countBattleships(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        vector<vector<int>> vis(m, vector<int> (n, 0));
        int cnt=0;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j] == 'X' && !vis[i][j]){
                    cnt++;
                    bfs(i, j, board, vis);
                }
            }
        }
        return cnt;
    }
};