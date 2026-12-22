class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        for (int i = 2; i < nums.size(); i++)
        {
            if(nums[i] == nums[i-1] && nums[i-1] == nums[i-2])
            {
                nums[i-2] = 10e5;
            }
        }
        erase(nums, 10e5);
        return nums.size();
    }
};