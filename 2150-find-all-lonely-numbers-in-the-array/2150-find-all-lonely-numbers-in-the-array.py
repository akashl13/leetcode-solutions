from collections import Counter

class Solution:
    def findLonely(self, nums):
        freq = Counter(nums)
        ans = []

        for x in nums:
            if freq[x] == 1 and freq[x - 1] == 0 and freq[x + 1] == 0:
                ans.append(x)

        return ans

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna