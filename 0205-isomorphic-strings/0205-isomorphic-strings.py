class Solution:
    def isIsomorphic(self, s: str, t: str) -> bool:
        map1 = {}
        map2 = {}

        for a, b in zip(s, t):
            # Check mapping from s to t
            if a in map1 and map1[a] != b:
                return False

            # Check mapping from t to s
            if b in map2 and map2[b] != a:
                return False

            map1[a] = b
            map2[b] = a

        return True

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna