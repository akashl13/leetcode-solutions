
class Solution:
    def findLongestChain(self, pairs: List[List[int]]) -> int:

        # Sort pairs by ending value
        pairs.sort(key=lambda x: x[1])

        count = 0
        lastEnd = float('-inf')

        for left, right in pairs:

            if left > lastEnd:
                count += 1
                lastEnd = right

        return count


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna