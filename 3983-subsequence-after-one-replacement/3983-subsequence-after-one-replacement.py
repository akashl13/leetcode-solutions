
class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n, m = len(s), len(t)

        pre = [m + 1] * (n + 1)
        suf = [-1] * (n + 1)

        pre[0] = 0

        # Build prefix array
        k = 0
        for j in range(m):
            if k < n and t[j] == s[k]:
                k += 1
                pre[k] = j + 1

        # Build suffix array
        suf[n] = m
        k = n - 1

        for j in range(m - 1, -1, -1):
            if k >= 0 and t[j] == s[k]:
                suf[k] = j
                k -= 1

        # Check possible replacement positions
        for p in range(n):
            if pre[p] < suf[p + 1]:
                return True

        return False


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna