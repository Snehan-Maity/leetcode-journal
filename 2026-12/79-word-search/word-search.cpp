class Solution {
private:
    bool dfs(int r, int c, int st, vector<vector<char>>& board, vector<vector<int>>& vis, string word){
        if(st == word.size()-1)   return true;
        int m=board.size(), n=board[0].size();
        vis[r][c]=1;
        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, -1, 0, 1};
        for(int i=0; i<4; i++){
            int nRow = r + delRow[i];
            int nCol = c + delCol[i];
            if(nRow>=0 && nRow<m && nCol>=0 && nCol<n && board[nRow][nCol] == word[st+1] && !vis[nRow][nCol]){
                if(dfs(nRow, nCol, st+1, board, vis, word))    return true;
            }
        }
        vis[r][c] = 0;
        return false;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        vector<vector<int>> vis(m, vector<int> (n, 0));
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j] == word[0] && dfs(i, j, 0, board, vis, word))     return true;
            }
        }
        return false;
    }
};