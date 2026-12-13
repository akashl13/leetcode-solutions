
from collections import defaultdict
from typing import List

class Solution:
    def waysToPartition(self, nums: List[int], k: int) -> int:
        n = len(nums)
        total = sum(nums)

        # Calculate prefix sums for all pivots
        prefix = 0
        diff_count = defaultdict(int)

        for i in range(n - 1):
            prefix += nums[i]
            diff_count[2 * prefix - total] += 1

        # Original number of valid partitions
        ans = diff_count[0]

        # Try changing each element
        prefix = 0
        left = defaultdict(int)
        right = diff_count

        for i in range(n):
            diff = k - nums[i]

            # Pivots before i
            count = left[diff]

            # Pivots at or after i
            count += right[-diff]

            ans = max(ans, count)

            # Move pivot i from right to left
            if i < n - 1:
                prefix += nums[i]
                d = 2 * prefix - total

                right[d] -= 1
                left[d] += 1

        return ans


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna