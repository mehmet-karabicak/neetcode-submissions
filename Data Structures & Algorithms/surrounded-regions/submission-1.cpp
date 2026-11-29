class Solution {
private:
    void checkFill(vector<vector<char>>& copy, int r, int c){
        vector<vector<int>> soFar;

        if(!traverse(copy, soFar, r, c)){
            for(auto duo: soFar){
                copy[duo[0]][duo[1]] = 'X';
            }
        }
    }

    int traverse(vector<vector<char>>& copy, vector<vector<int>>& soFar, int r, int c){
        if(r<0 || r>=copy.size()) return 1;
        if(c<0 || c>=copy[0].size()) return 1;

        if(copy[r][c]=='X' or copy[r][c]=='V') return 0;

        copy[r][c] = 'V';

        soFar.push_back({r,c});

        int ret_ = traverse(copy, soFar, r+1, c);
        ret_ |= traverse(copy, soFar, r-1, c);
        ret_ |= traverse(copy, soFar, r, c+1);
        ret_ |= traverse(copy, soFar, r, c-1); 

        return ret_;
    }

public:
    void solve(vector<vector<char>>& board) {
        int n = static_cast<int>(board.size());
        int m = static_cast<int>(board[0].size());

        vector<vector<char>> copy(board);

        for(int i=0; i<n; ++i){
            for(int j=0; j<m; ++j){
                if(copy[i][j]=='O'){
                    checkFill(copy, i, j);
                }
            }
        }

        for(int i=0; i<n; ++i){
            for(int j=0; j<m; ++j){
                if(copy[i][j]=='X' and board[i][j]=='O'){
                    board[i][j] = 'X';
                }
            }
        }
    }
};
