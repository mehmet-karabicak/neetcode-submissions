class Solution {
private:    
    void pacificAccess(vector<vector<int>>& height, vector<vector<int>>& pacific, int flowVal, int r, int c){
        if(r>=(int)height.size() || r<0) return;
        if(c>=(int)height[0].size() || c<0) return;

        if(pacific[r][c]==1) return;

        int currVal = height[r][c];
        if(currVal<flowVal) return;

        pacific[r][c] = 1;

        pacificAccess(height, pacific, currVal, r+1, c);
        pacificAccess(height, pacific, currVal, r, c+1);
        pacificAccess(height, pacific, currVal, r-1, c);
        pacificAccess(height, pacific, currVal, r, c-1);
    }

    void atlanticAccess(vector<vector<int>>& height, vector<vector<int>>& atlantic, int flowVal, int r, int c){
        if(r<0 || r>=(int)height.size() ) return;
        if(c<0 || c>=(int)height[0].size() ) return;

        if(atlantic[r][c]==1) return;

        int currVal = height[r][c];
        if(currVal<flowVal) return;

        atlantic[r][c] = 1;

        atlanticAccess(height, atlantic, currVal, r+1, c);
        atlanticAccess(height, atlantic, currVal, r, c+1);
        atlanticAccess(height, atlantic, currVal, r-1, c);
        atlanticAccess(height, atlantic, currVal, r, c-1);       
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = static_cast<int>(heights.size());
        int m = static_cast<int>(heights[0].size());

        vector<vector<int>> pacific(n, vector<int>(m, -1));
        vector<vector<int>> atlantic(n, vector<int>(m,-1));

        vector<vector<int>> answer;

        //working on pacific rn
        for(int i=0; i<m; ++i){ //the top level
            pacific[0][i] = 1;
            pacificAccess(heights, pacific, heights[0][i], 1, i);
        }
        //the left side
        for(int i=1; i<n; ++i){
            pacific[i][0] = 1;
            pacificAccess(heights, pacific, heights[i][0], i, 1);
        }

        //working on atlantic rn
        for(int i=0; i<m; ++i){ //the bottom
            atlantic[n-1][i] = 1;
            atlanticAccess(heights, atlantic, heights[n-1][i], n-2, i);
        }

        //the right side
        for(int i=n-1; i>=0; --i){
            atlantic[i][m-1] = 1;
            atlanticAccess(heights, atlantic, heights[i][m-1], i, m-2);
        }

        for(int i=0; i<n; ++i){
            for(int j=0; j<m; ++j){
                if(pacific[i][j]==1 and atlantic[i][j]==1){
                    answer.push_back({i,j});
                }
            }
        }

        return answer;
    }
};
