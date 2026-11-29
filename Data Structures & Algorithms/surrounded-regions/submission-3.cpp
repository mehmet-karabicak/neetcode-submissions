class Solution {
private:
    void traverse(vector<vector<char>>& board, int r, int c){
        if(r < 0 || r >= board.size()) return;
        if(c < 0 || c >= board[0].size()) return;

        if(board[r][c] != 'O') return;

        board[r][c] = 'V';

        traverse(board, r+1, c);
        traverse(board, r-1, c);
        traverse(board, r, c+1);
        traverse(board, r, c-1);
    }

public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        // Top and bottom boundaries
        for(int i=0; i<m; ++i){
            traverse(board, 0, i);
            traverse(board, n-1, i);
        }

        // Left and right boundaries
        for(int i=0; i<n; ++i){
            traverse(board, i, 0);
            traverse(board, i, m-1);
        }

        // Capture surrounded regions and restore safe cells
        for(int i=0; i<n; ++i){
            for(int j=0; j<m; ++j){
                if(board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
                else if(board[i][j] == 'V'){
                    board[i][j] = 'O';
                }
            }
        }
    }
};