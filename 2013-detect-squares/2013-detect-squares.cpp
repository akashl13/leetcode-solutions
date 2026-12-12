
class DetectSquares {
public:
    int cnt[1001][1001] = {};

    DetectSquares() {
    }

    void add(vector<int> point) {
        int x = point[0];
        int y = point[1];

        cnt[x][y]++;
    }

    int count(vector<int> point) {
        int x = point[0];
        int y = point[1];

        int ans = 0;

        // Try every possible horizontal corner
        for (int x2 = 0; x2 <= 1000; x2++) {

            // Same point or no point available
            if (x2 == x || cnt[x2][y] == 0)
                continue;

            int d = abs(x2 - x);

            // Square above the query point
            if (y + d <= 1000) {
                ans += cnt[x2][y] *
                       cnt[x][y + d] *
                       cnt[x2][y + d];
            }

            // Square below the query point
            if (y - d >= 0) {
                ans += cnt[x2][y] *
                       cnt[x][y - d] *
                       cnt[x2][y - d];
            }
        }

        return ans;
    }
};

/**
 * Your DetectSquares object will be instantiated and called as such:
 * DetectSquares* obj = new DetectSquares();
 * obj->add(point);
 * int param_2 = obj->count(point);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna