class Solution {
private:
    int maxL = 0;

    int traverse(vector<vector<int>>& memo, string s1, string s2, int idx1, int idx2){ //s1 here is the longer text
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

        if(ret_>maxL) maxL = ret_;

        return ret_;
    }

public:
    int longestCommonSubsequence(string text1, string text2) {
        int l1 = static_cast<int>(text1.length());
        int l2 = static_cast<int>(text2.length());
        vector<vector<int>> memo;


        if(l1<=l2){
            memo.resize(l2, vector<int>(l1, -1));
            traverse(memo, text2, text1, 0, 0);
        } else{ //if text1 is longer than text2,
            memo.resize(l1, vector<int>(l2, -1));
            traverse(memo, text1, text2, 0, 0);
        }

        return maxL;
    }
};
