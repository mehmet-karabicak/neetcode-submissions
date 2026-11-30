class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int ans = 0;
        int supposed = 0;

        int n = static_cast<int>(nums.size());

        for(int i=0; i<=n; ++i){
            supposed ^= i;
        }

        for(int num: nums){
            ans ^= num;
        }


        return ans^supposed;
    }
};
