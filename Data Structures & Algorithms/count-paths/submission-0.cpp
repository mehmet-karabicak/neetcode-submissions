class Solution {
private:
    int search(vector<int>& memo, int r, int c, int m, int n){
        if(r==m || c==n) return 0;
        if(r==m-1 && c==n-1) return 1;  

        if(memo[r*n+c]!=-1) return memo[r*n+c];      

        int ret_ = search(memo, r+1, c, m, n) + search(memo, r, c+1, m, n);

        memo[r*n+c] = ret_;

        return ret_;
    }
public:
    int uniquePaths(int m, int n) {
        vector<int> memo(m*n+2,-1);

        return search(memo, 0, 0, m, n);
    }
};