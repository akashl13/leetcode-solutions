
class Solution {
public:
    long long maxTaxiEarnings(int n, vector<vector<int>>& rides) {
        vector<vector<pair<int, int>>> adj(n + 1);

        for (auto &ride : rides) {
            int start = ride[0];
            int end = ride[1];
            int tip = ride[2];

            int profit = end - start + tip;
            adj[end].push_back({start, profit});
        }

        vector<long long> dp(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            dp[i] = dp[i - 1];

            for (auto &[start, profit] : adj[i]) {
                dp[i] = max(dp[i], dp[start] + profit);
            }
        }

        return dp[n];
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna