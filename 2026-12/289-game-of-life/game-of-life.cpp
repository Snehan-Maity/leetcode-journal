class Solution {
private:
    void helper(int row, int col, vector<vector<int>>& board, vector<vector<int>>& res){
        int m=board.size(), n=board[0].size();
        int cnt=0;
        for(int delRow=-1; delRow<=1; delRow++){
            for(int delCol=-1; delCol<=1; delCol++){
                if(delRow == 0 && delCol == 0)  continue;
                int nRow = row + delRow;
                int nCol = col + delCol;
                if(nRow>=0 && nRow<m && nCol>=0 && nCol<n && board[nRow][nCol]==1){
                    cnt++;
                }
            }
        }
        cout << cnt <<" ";
        if (board[row][col] == 1)   res[row][col] = (cnt == 2 || cnt == 3);
        else    res[row][col] = (cnt == 3);
        return;
    }
public:
    void gameOfLife(vector<vector<int>>& board) {
        int m=board.size(), n=board[0].size();
        // vector<vector<int>> vis(m, vector<int> (n, 0));
        vector<vector<int>> res(m, vector<int> (n, 0));
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                helper(i, j, board, res);
            }
        }
        board = res;
        return;
    }
};