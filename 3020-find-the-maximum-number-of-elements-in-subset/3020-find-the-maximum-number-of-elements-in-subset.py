from collections import Counter

class Solution:
    def maximumLength(self, nums):
        freq = Counter(nums)
        ans = 1

        for x in freq:
            if x == 1:
                ans = max(ans, freq[x] if freq[x] % 2 else freq[x] - 1)
                continue

            length = 0
            curr = x

            while freq[curr] >= 2:
                length += 2
                curr *= curr

            if freq[curr] >= 1:
                length += 1
            else:
                length -= 1

            ans = max(ans, length)

        return ans

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna