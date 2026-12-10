
import random

class Solution:

    def __init__(self, n: int, blacklist: List[int]):
        self.bound = n - len(blacklist)
        self.mapping = {}

        blacklist_set = set(blacklist)

        # Valid numbers in the upper range
        last = n - 1

        for b in blacklist:
            if b < self.bound:

                # Find a valid number from the upper range
                while last in blacklist_set:
                    last -= 1

                self.mapping[b] = last
                last -= 1

    def pick(self) -> int:
        # Generate a random number from the smaller range
        x = random.randrange(self.bound)

        # Map blacklisted numbers to valid numbers
        return self.mapping.get(x, x)


# Your Solution object will be instantiated and called as such:
# obj = Solution(n, blacklist)
# param_1 = obj.pick()

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna