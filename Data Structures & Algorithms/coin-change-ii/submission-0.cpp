class Solution {
    int search(const vector<int>& coins, vector<vector<int>>& memo, int target, int idx){
        if(target<0) return 0;
        if(idx>=static_cast<int>(coins.size())) return 0;
        if(target==0) return 1;

        if(memo[idx][target]!=-1) return memo[idx][target];

        int ret_ = search(coins, memo, target-coins[idx], idx);
        ret_ += search(coins, memo, target, idx+1); 
        //the two calls already cover the following: search(coins, memo, target-coins[idx], idx+1);

        memo[idx][target] = ret_;

        return ret_;
    }
public:
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> memo(static_cast<int>(coins.size()), vector<int>(amount+1, -1));

        sort(coins.begin(), coins.end());

        return search(coins, memo, amount, 0);
    }
};
