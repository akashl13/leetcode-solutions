
class Solution:
    def wordCount(self, startWords: List[str], targetWords: List[str]) -> int:

        startSet = set()

        # Convert start words into bitmasks
        for word in startWords:
            mask = 0

            for ch in word:
                mask |= (1 << (ord(ch) - ord('a')))

            startSet.add(mask)

        ans = 0

        # Check each target word
        for word in targetWords:
            mask = 0

            for ch in word:
                mask |= (1 << (ord(ch) - ord('a')))

            # Try removing each character
            for ch in word:
                newMask = mask ^ (1 << (ord(ch) - ord('a')))

                if newMask in startSet:
                    ans += 1
                    break

        return ans


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna