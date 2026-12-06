class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double maxAvg = numeric_limits<double>::lowest();
        double windowVal = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i > k - 1) {
                windowVal = windowVal - nums[i - k];
            }
            windowVal = windowVal + nums[i];
            if (i >= k - 1) {
                if ((windowVal / k) > maxAvg) {
                    maxAvg = windowVal / k;
                }
            }
        }
        return maxAvg;
    }
};