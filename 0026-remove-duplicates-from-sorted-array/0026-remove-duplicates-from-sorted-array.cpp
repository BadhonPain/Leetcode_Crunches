class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        for (int i = 1; i<nums.size(); i++)
        {
            if(nums[i] == nums[i-1])
            {
                nums[i-1] = -101;
            }
        }
        erase(nums, -101);
        return nums.size();
    }
};