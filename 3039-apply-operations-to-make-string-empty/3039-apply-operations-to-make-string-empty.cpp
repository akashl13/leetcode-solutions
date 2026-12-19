
class Solution {
public:
    string lastNonEmptyString(string s) {
        vector<int> freq(26, 0);

        int mx = 0;

        for (char c : s) {
            freq[c - 'a']++;
            mx = max(mx, freq[c - 'a']);
        }

        string ans;
        vector<bool> visited(26, false);

        // Traverse from right to left
        for (int i = s.size() - 1; i >= 0; i--) {
            int idx = s[i] - 'a';

            if (freq[idx] == mx && !visited[idx]) {
                ans += s[i];
                visited[idx] = true;
            }
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};



// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna