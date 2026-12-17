class Solution {
public:
    void generate_subsets(int index, vector<int>&nums, vector<int>&result, vector<vector<int>>&_output_)
    {
        if(index == nums.size())
        {
            _output_.push_back(result);
            return;
        }

        // include that index element
        result.push_back(nums[index]);
        generate_subsets(index + 1, nums, result, _output_);
        result.pop_back();

        // exclude that index element
        generate_subsets(index + 1, nums, result, _output_);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>result;
        vector<vector<int>>_output_;

        generate_subsets(0, nums, result, _output_);
        return _output_;
    }
};