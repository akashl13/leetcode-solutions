
class Solution {
public:
    int winningPlayerCount(int n, vector<vector<int>>& pick) {
        int cnt[10][11] = {0};

        // Count balls picked by each player for each color
        for (auto &p : pick) {
            int player = p[0];
            int color = p[1];

            cnt[player][color]++;
        }

        int ans = 0;

        // Check which players satisfy the winning condition
        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= 10; j++) {
                if (cnt[i][j] >= i + 1) {
                    ans++;
                    break;
                }
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna