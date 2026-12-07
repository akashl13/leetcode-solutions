
class Solution:
    def findLHS(self, nums: List[int]) -> int:
        freq = {}

        # Count frequency of each number
        for num in nums:
            freq[num] = freq.get(num, 0) + 1

        ans = 0

        # Find harmonious subsequences
        for num in freq:
            if num + 1 in freq:
                ans = max(ans, freq[num] + freq[num + 1])

        return ans


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna