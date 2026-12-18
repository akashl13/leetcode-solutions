class Solution:
    def maximumSubarraySum(self, nums, k):
        prefix = 0
        mp = {}
        ans = float('-inf')

        for x in nums:
            prefix += x

            if x - k in mp:
                ans = max(ans, prefix - mp[x - k])

            if x + k in mp:
                ans = max(ans, prefix - mp[x + k])

            mp[x] = min(mp.get(x, float('inf')), prefix - x)

        return ans if ans != float('-inf') else 0

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna