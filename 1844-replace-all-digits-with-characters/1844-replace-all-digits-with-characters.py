
class Solution:
    def replaceDigits(self, s: str) -> str:
        s = list(s)

        for i in range(1, len(s), 2):
            s[i] = chr(ord(s[i - 1]) + int(s[i]))

        return "".join(s)


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna