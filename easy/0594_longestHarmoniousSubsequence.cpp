class Solution {
public:
    int findLHS(vector<int>& nums) {
        int left = 0;
        int right = 1;
        int ans = 0;

        sort(nums.begin(), nums.end());

        if(nums.size() == 1) {
            return 0;
        }

        while (left < nums.size() && right < nums.size()) {
            if(nums[right]-nums[left] > 1 || nums[right]-nums[left] == 0) {
                left++;
            }
            else {
                right++;
                ans = max(ans, right - left);
            }
        }

        return ans;
    }
};