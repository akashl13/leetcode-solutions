
from collections import defaultdict

class Solution:
    def getDistances(self, arr: List[int]) -> List[int]:
        n = len(arr)
        ans = [0] * n

        count = defaultdict(int)
        total = defaultdict(int)

        # Left to right: contribution from previous indices
        for i, x in enumerate(arr):
            ans[i] += count[x] * i - total[x]
            count[x] += 1
            total[x] += i

        count.clear()
        total.clear()

        # Right to left: contribution from next indices
        for i in range(n - 1, -1, -1):
            x = arr[i]
            ans[i] += total[x] - count[x] * i
            count[x] += 1
            total[x] += i

        return ans


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna