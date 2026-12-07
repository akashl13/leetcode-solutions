
class Solution:
    def findUnsortedSubarray(self, nums: List[int]) -> int:
        n = len(nums)

        # Find the right boundary
        max_seen = nums[0]
        right = -1

        for i in range(n):
            max_seen = max(max_seen, nums[i])

            if nums[i] < max_seen:
                right = i

        # Already sorted
        if right == -1:
            return 0

        # Find the left boundary
        min_seen = nums[-1]
        left = n

        for i in range(n - 1, -1, -1):
            min_seen = min(min_seen, nums[i])

            if nums[i] > min_seen:
                left = i

        return right - left + 1


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna