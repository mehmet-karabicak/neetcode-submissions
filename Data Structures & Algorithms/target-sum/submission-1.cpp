class Solution {
private:
    int backtrack(const vector<int>& nums, vector<unordered_map<int, int>>& memo, int idx, int target){
        if(idx==int(nums.size())){
            if(target==0) return 1;
            return 0;
        }

        if(memo[idx].contains(target)) return memo[idx][target];

        int ret_ = backtrack(nums, memo, idx+1, target-nums[idx]) + backtrack(nums, memo, idx+1, target+nums[idx]);

        memo[idx][target] = ret_;

        return ret_;
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        vector<unordered_map<int, int>> memo(nums.size());

        return backtrack(nums, memo, 1, target-nums[0]) + backtrack(nums, memo, 1, target+nums[0]);
    }
};
