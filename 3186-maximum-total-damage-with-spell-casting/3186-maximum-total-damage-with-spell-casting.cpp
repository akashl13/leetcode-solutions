
class Solution {
public:
    long long maximumTotalDamage(vector<int>& power) {
        map<int, long long> mp;

        // Count frequency of each damage
        for (int x : power) {
            mp[x]++;
        }

        vector<long long> values, gain;

        for (auto [x, freq] : mp) {
            values.push_back(x);
            gain.push_back(1LL * x * freq);
        }

        int n = values.size();

        vector<long long> dp(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            long long x = values[i - 1];

            // Find last valid damage < x - 2
            int j = lower_bound(
                values.begin(),
                values.end(),
                x - 2
            ) - values.begin();

            dp[i] = max(
                dp[i - 1],
                gain[i - 1] + dp[j]
            );
        }

        return dp[n];
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna