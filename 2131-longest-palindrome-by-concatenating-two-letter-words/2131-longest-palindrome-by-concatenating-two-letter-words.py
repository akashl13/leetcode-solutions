
from collections import Counter

class Solution:
    def longestPalindrome(self, words: List[str]) -> int:
        count = Counter(words)
        ans = 0
        center = False

        for word in list(count.keys()):

            # Case 1: Same characters, e.g. "gg"
            if word[0] == word[1]:
                pairs = count[word] // 2
                ans += pairs * 4

                if count[word] % 2 == 1:
                    center = True

            # Case 2: Different characters, e.g. "lc" and "cl"
            else:
                reverse = word[::-1]

                if word < reverse:
                    pairs = min(count[word], count[reverse])
                    ans += pairs * 4

        # Add one word in the center if possible
        if center:
            ans += 2

        return ans


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna