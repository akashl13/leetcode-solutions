class Solution:
    def maxProfit(self, n: int, edges: List[List[int]], score: List[int]) -> int:
        # Store prerequisites for each node
        pre = [0] * n

        for u, v in edges:
            pre[v] |= (1 << u)

        # dp[mask] = maximum profit after processing nodes in mask
        size = 1 << n
        dp = [-1] * size
        dp[0] = 0

        for mask in range(size):
            if dp[mask] == -1:
                continue

            # Next position is number of processed nodes + 1
            pos = mask.bit_count() + 1

            for i in range(n):
                # Skip already processed nodes
                if mask & (1 << i):
                    continue

                # All prerequisites must be processed
                if (pre[i] & mask) == pre[i]:
                    new_mask = mask | (1 << i)

                    profit = dp[mask] + score[i] * pos

                    dp[new_mask] = max(dp[new_mask], profit)

        return dp[size - 1]

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna