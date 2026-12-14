
class Solution {

    public int countPyramids(int[][] grid) {

        int m = grid.length;
        int n = grid[0].length;

        int[][] dp = new int[m][n];

        int result = 0;

        // Count normal pyramids
        result += count(grid, dp, m, n, true);

        // Count inverse pyramids
        result += count(grid, dp, m, n, false);

        return result;
    }

    private int count(int[][] grid, int[][] dp,
                      int m, int n, boolean normal) {

        int result = 0;

        // Normal: bottom to top
        // Inverse: top to bottom
        int start = normal ? m - 1 : 0;
        int end = normal ? -1 : m;
        int step = normal ? -1 : 1;

        for (int i = start; i != end; i += step) {

            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 0) {
                    dp[i][j] = 0;
                    continue;
                }

                // Boundary row
                if (i - step < 0 || i - step >= m ||
                    j == 0 || j == n - 1) {

                    dp[i][j] = 1;
                } else {

                    dp[i][j] = 1 + Math.min(
                        dp[i - step][j - 1],
                        Math.min(
                            dp[i - step][j],
                            dp[i - step][j + 1]
                        )
                    );
                }

                result += dp[i][j] - 1;
            }
        }

        return result;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna