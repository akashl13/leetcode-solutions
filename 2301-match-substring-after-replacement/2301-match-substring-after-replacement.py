
class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: List[List[str]]) -> bool:

        # Store allowed replacements
        mp = {}

        for old, new in mappings:
            if old not in mp:
                mp[old] = set()
            mp[old].add(new)

        m = len(sub)
        n = len(s)

        # Check every possible substring
        for i in range(n - m + 1):

            match = True

            for j in range(m):

                if sub[j] == s[i + j]:
                    continue

                if s[i + j] not in mp.get(sub[j], set()):
                    match = False
                    break

            if match:
                return True

        return False


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna