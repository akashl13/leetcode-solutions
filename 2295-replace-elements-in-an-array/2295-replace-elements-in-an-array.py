
class Solution:
    def arrayChange(self, nums: List[int], operations: List[List[int]]) -> List[int]:
        pos = {}

        # Store each number's index
        for i, num in enumerate(nums):
            pos[num] = i

        # Apply operations
        for old, new in operations:
            idx = pos[old]

            nums[idx] = new

            del pos[old]
            pos[new] = idx

        return nums


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna