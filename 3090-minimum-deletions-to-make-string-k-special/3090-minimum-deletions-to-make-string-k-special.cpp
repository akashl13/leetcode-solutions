class Solution {
public:
    int minimumDeletions(string word, int k) {
        vector<int> freq(26, 0);

        for (char c : word) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int ans = word.size();

        for (int i = 0; i < 26; i++) {
            if (freq[i] == 0) continue;

            int deletions = 0;
            int mn = freq[i];
            int mx = mn + k;

            for (int j = 0; j < 26; j++) {
                if (freq[j] == 0) continue;

                if (freq[j] < mn) {
                    // Delete all occurrences of this character
                    deletions += freq[j];
                }
                else if (freq[j] > mx) {
                    // Reduce frequency to mn + k
                    deletions += freq[j] - mx;
                }
            }

            ans = min(ans, deletions);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna