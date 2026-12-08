class Solution {
private:
    bool recursive(const vector<int>& nums, vector<vector<int>>& memo, vector<int>& vec, int soFar, int target, int idx){
        if(idx>=nums.size()) return false;

        if(soFar==target) return true;

        if(soFar>target) return false;

        if(memo[idx][soFar]!=-2) return memo[idx][soFar];

        bool ret_ = false;

        int n = static_cast<int>(nums.size());

        for(int i=idx; i<n; ++i){
            vec.push_back(i);
            ret_ |= recursive(nums, memo, vec, soFar+nums[i], target, i+1);
            vec.pop_back();
        }

        memo[idx][soFar] = ret_ ? 1 : 0;

        return ret_;
    }
public:
    bool canPartition(vector<int>& nums) {
        //i need to find the total sum first
        int totalSum = 0;
        
        for(int num: nums){
            totalSum += num;
        }

        if(totalSum%2!=0) return false;

        int n = static_cast<int>(nums.size());

        vector<vector<int>> memo(n+1, vector<int>(totalSum/2+1, -2));

        vector<int> vec;

        return recursive(nums, memo, vec, 0, totalSum/2, 0);
    }
};
