
class Solution {
public:
    int longestSubstring(string s, int k) {
        if (s.size() < k)
            return 0;

        int freq[26] = {0};

        for (char c : s) {
            freq[c - 'a']++;
        }

        for (int i = 0; i < s.size(); i++) {
            if (freq[s[i] - 'a'] < k) {

                int left = longestSubstring(
                    s.substr(0, i), k
                );

                int right = longestSubstring(
                    s.substr(i + 1), k
                );

                return max(left, right);
            }
        }

        return s.size();
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna