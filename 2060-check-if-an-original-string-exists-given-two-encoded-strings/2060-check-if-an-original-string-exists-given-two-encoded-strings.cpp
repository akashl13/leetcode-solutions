class Solution {
public:
    unordered_map<string, bool> dp;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {
        string key = to_string(i) + "," +
                     to_string(j) + "," + to_string(diff);

        if (dp.count(key))
            return dp[key];

        int n = s1.size(), m = s2.size();

        if (i == n && j == m)
            return dp[key] = (diff == 0);

        // Read numbers from s1
        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int p = i; p < n && p < i + 3 && isdigit(s1[p]); p++) {
                num = num * 10 + (s1[p] - '0');

                if (dfs(s1, s2, p + 1, j, diff + num))
                    return dp[key] = true;
            }
        }

        // Read numbers from s2
        if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int p = j; p < m && p < j + 3 && isdigit(s2[p]); p++) {
                num = num * 10 + (s2[p] - '0');

                if (dfs(s1, s2, i, p + 1, diff - num))
                    return dp[key] = true;
            }
        }

        // Match unmatched characters from s1
        if (diff > 0 && j < m && isalpha(s2[j])) {
            if (dfs(s1, s2, i, j + 1, diff - 1))
                return dp[key] = true;
        }

        // Match unmatched characters from s2
        if (diff < 0 && i < n && isalpha(s1[i])) {
            if (dfs(s1, s2, i + 1, j, diff + 1))
                return dp[key] = true;
        }

        // Match equal characters
        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            if (dfs(s1, s2, i + 1, j + 1, 0))
                return dp[key] = true;
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return dfs(s1, s2, 0, 0, 0);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna