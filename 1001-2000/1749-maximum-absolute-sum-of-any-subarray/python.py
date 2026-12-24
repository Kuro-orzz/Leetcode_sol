class Solution:
    def maxAbsoluteSum(self, nums: List[int]) -> int:
        mn, mx = int(1e9), int(-1e9)
        sum1, sum2 = 0, 0
        for x in nums:
            sum1 = min(sum1+x, 0)
            mn = min(mn, sum1)
            sum2 = max(sum2+x, 0)
            mx = max(mx, sum2)
        return max(abs(mn), abs(mx))
        