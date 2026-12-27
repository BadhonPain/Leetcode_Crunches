class Solution:
    def maxSubArray(self, nums: list[int]) -> int:
        cur = best = nums[0]
        for i in nums[1:]:
            cur = max(i, cur + i)
            best = max(best, cur)
        return best
