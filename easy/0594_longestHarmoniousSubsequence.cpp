class Solution {
public:
    int findLHS(vector<int>& nums) {
        int left = 0;
        int right = 1;
        int ans = 0;

        sort(nums.begin(), nums.end());

        while (left < nums.size() && right < nums.size()) {
            if (nums[right] - nums[left] > 1) {
                left++;
            }
            else {
                if (nums[right] - nums[left] == 1) {
                    ans = max(ans, right - left + 1);
                }
                right++;
            }
        }

        return ans;
    }
};