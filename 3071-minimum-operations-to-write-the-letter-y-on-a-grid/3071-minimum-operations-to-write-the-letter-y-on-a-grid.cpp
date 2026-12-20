
class Solution {
public:
    int minimumOperationsToWriteY(vector<vector<int>>& grid) {
        int n = grid.size();
        int mid = n / 2;

        vector<int> y(3, 0), other(3, 0);

        int yCount = 0, otherCount = 0;

        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {

                bool isY = false;

                if (r <= mid) {
                    if (r == c || r + c == n - 1)
                        isY = true;
                }

                if (r >= mid && c == mid)
                    isY = true;

                if (isY) {
                    y[grid[r][c]]++;
                    yCount++;
                } else {
                    other[grid[r][c]]++;
                    otherCount++;
                }
            }
        }

        int ans = INT_MAX;

        for (int a = 0; a < 3; a++) {
            for (int b = 0; b < 3; b++) {

                if (a == b)
                    continue;

                int operations =
                    (yCount - y[a]) +
                    (otherCount - other[b]);

                ans = min(ans, operations);
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna