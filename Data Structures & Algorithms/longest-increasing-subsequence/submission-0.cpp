class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(static_cast<int>(nums.size()), 1);

        int maxLength = 1;

        int n = (int)nums.size();

        for(int i=1; i<n; ++i){
            int length = 1;
            for(int j=i-1; j>=0; --j){
                if(nums[j]<nums[i]){
                    length = max(length, dp[j]+1);
                }
            }

            dp[i] = length;

            maxLength = max(maxLength, length);      
        }

        return maxLength;
    }
};