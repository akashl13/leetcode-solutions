
class Solution:
    def scoreOfStudents(self, s: str, answers: list[int]) -> int:
        nums = []
        ops = []

        # Parse expression
        for i, ch in enumerate(s):
            if ch.isdigit():
                nums.append(int(ch))
            else:
                ops.append(ch)

        n = len(nums)

        # Calculate correct answer
        correct = 0
        curr = nums[0]

        for i, op in enumerate(ops):
            if op == '*':
                curr *= nums[i + 1]
            else:
                correct += curr
                curr = nums[i + 1]

        correct += curr

        # Interval DP
        dp = [[set() for _ in range(n)] for _ in range(n)]

        for i in range(n):
            dp[i][i].add(nums[i])

        for length in range(2, n + 1):
            for i in range(n - length + 1):
                j = i + length - 1

                for k in range(i, j):
                    for a in dp[i][k]:
                        for b in dp[k + 1][j]:

                            if ops[k] == '+':
                                val = a + b
                            else:
                                val = a * b

                            if val <= 1000:
                                dp[i][j].add(val)

        # Calculate total score
        possible = dp[0][n - 1]

        score = 0

        for ans in answers:
            if ans == correct:
                score += 5
            elif ans in possible:
                score += 2

        return score


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna