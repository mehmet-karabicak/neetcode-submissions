#include <vector>

using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }

        // Two equal-sum integer subsets require an even total sum.
        if (totalSum % 2 != 0) {
            return false;
        }

        int target = totalSum / 2;
        vector<bool> dp(target + 1, false);
        dp[0] = true; // Empty subset always forms a sum of 0.

        for (int num : nums) {
            // Iterate backwards so each element is used at most once per outer pass.
            for (int s = target; s >= num; --s) {
                if (dp[s - num]) {
                    dp[s] = true;
                }
            }
            if (dp[target]) {
                return true;
            }
        }

        return dp[target];
    }
};