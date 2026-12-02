class Solution {
private:
    int traverse(vector<vector<int>>& memo, const string& s1, const string& s2, int idx1, int idx2){ //s1 here is the longer text
        if(idx1>=static_cast<int>(s1.length())) return 0;
        if(idx2>=static_cast<int>(s2.length())) return 0;

        if(memo[idx1][idx2]!=-1) return memo[idx1][idx2];

        int ret_ = 0;

        if(s1[idx1] == s2[idx2]){
            ++ret_;
            ret_ += traverse(memo, s1, s2, idx1+1, idx2+1);
        } else{
            ret_ = max(traverse(memo, s1, s2, idx1, idx2+1), traverse(memo, s1, s2, idx1+1, idx2)); 
        }

        memo[idx1][idx2] = ret_;

        return ret_;
    }

public:
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> memo(
            text1.length(),
            vector<int>(text2.length(), -1)
        );

        return traverse(memo, text1, text2, 0, 0);
    }
};
