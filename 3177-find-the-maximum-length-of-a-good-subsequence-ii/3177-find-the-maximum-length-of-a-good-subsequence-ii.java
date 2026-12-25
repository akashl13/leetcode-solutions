
class Solution {
    public int maximumLength(int[] nums, int k) {
        int n = nums.length;

        // dp[t][v] = best subsequence ending with value v
        // using at most t unequal adjacent pairs.
        int[][] dp = new int[k + 1][n];

        // Coordinate compression is unnecessary:
        // use a HashMap for values.
        java.util.Map<Integer, int[]> map = new java.util.HashMap<>();

        int[] best = new int[k + 1];
        int ans = 0;

        for (int num : nums) {
            int[] curr = map.computeIfAbsent(
                num, x -> new int[k + 1]
            );

            // Update from k down to 1.
            for (int t = k; t >= 1; t--) {
                curr[t] = Math.max(
                    curr[t] + 1,
                    best[t - 1] + 1
                );
            }

            curr[0]++;

            for (int t = 0; t <= k; t++) {
                best[t] = Math.max(best[t], curr[t]);
                ans = Math.max(ans, curr[t]);
            }
        }

        return ans;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna