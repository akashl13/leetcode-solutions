
class Solution:
    def twoOutOfThree(self, nums1, nums2, nums3):
        s1 = set(nums1)
        s2 = set(nums2)
        s3 = set(nums3)

        result = (s1 & s2) | (s2 & s3) | (s1 & s3)

        return list(result)


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna