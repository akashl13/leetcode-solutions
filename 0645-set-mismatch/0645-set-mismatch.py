
class Solution:
    def findErrorNums(self, nums: List[int]) -> List[int]:

        seen = set()
        duplicate = -1
        missing = -1

        # Find duplicate
        for num in nums:
            if num in seen:
                duplicate = num
            else:
                seen.add(num)

        # Find missing number
        for i in range(1, len(nums) + 1):
            if i not in seen:
                missing = i
                break

        return [duplicate, missing]


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna