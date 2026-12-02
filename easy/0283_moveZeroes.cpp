class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0;

        for (int j = i+1; j < nums.size(); j++){
            if(nums[i] == 0 && nums[j] != 0) {
                int temp = nums[j];
                nums[j] = nums[i];
                nums[i] = temp;
                i++;
            }
            else if (nums[j] == 0 && nums[i] != 0) {
                i++;
            }
        }
    }
};