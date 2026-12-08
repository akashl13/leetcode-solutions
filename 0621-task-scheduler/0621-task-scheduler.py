
class Solution:
    def leastInterval(self, tasks: List[str], n: int) -> int:
        freq = [0] * 26

        for task in tasks:
            freq[ord(task) - ord('A')] += 1

        freq.sort()

        max_freq = freq[25]

        # Number of idle slots between the most frequent tasks
        idle = (max_freq - 1) * n

        # Fill idle slots using other tasks
        for i in range(24, -1, -1):
            idle -= min(max_freq - 1, freq[i])

        return len(tasks) + max(0, idle)


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna