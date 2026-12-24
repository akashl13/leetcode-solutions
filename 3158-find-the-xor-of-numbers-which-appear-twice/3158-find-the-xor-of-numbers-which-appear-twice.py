class Solution:
    def duplicateNumbersXOR(self, nums: List[int]) -> int:
        a=Counter(nums)
        xor=0
        for i in a.keys():
            if a[i]==2:
                xor^=i
        return xor

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna