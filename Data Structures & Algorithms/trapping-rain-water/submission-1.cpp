class Solution {
public:
    int trap(vector<int>& height) {
        int n = static_cast<int>(height.size());

        vector<int> fromLeft;
        fromLeft.reserve(n);

        vector<int> fromRight;
        fromRight.reserve(n);

        int leftMax = 0;
        int rightMax = 0;

        for(int i=0; i<n; ++i){
            leftMax = max(leftMax, height[i]);
            fromLeft[i] = leftMax;

            rightMax = max(rightMax, height[n-1-i]);
            fromRight[n-1-i] = rightMax;
        }

        long long total = 0;

        for(int i=0; i<n; i++){
            total += min(fromLeft[i], fromRight[i]) - height[i];
        }

        return total;
    }
};
