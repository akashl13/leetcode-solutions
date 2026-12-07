
class Solution:
    def findMinDifference(self, timePoints: List[str]) -> int:
        # Convert HH:MM into minutes
        minutes = []
        for t in timePoints:
            h, m = map(int, t.split(":"))
            minutes.append(h * 60 + m)

        # Sort the time points
        minutes.sort()

        # Initialize minimum difference
        ans = 1440

        # Check adjacent time differences
        for i in range(1, len(minutes)):
            ans = min(ans, minutes[i] - minutes[i - 1])

        # Check circular difference (across midnight)
        ans = min(ans, 1440 - minutes[-1] + minutes[0])

        return ans


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna