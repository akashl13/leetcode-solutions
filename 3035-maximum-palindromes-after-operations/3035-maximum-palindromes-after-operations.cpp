
class Solution {
public:
    int maxPalindromesAfterOperations(vector<string>& words) {
        vector<int> freq(26, 0);
        vector<int> lengths;

        // Count character frequencies
        for (string &word : words) {
            lengths.push_back(word.size());

            for (char c : word) {
                freq[c - 'a']++;
            }
        }

        // Count total available character pairs
        int pairs = 0;

        for (int f : freq) {
            pairs += f / 2;
        }

        // Process shorter strings first
        sort(lengths.begin(), lengths.end());

        int ans = 0;

        for (int len : lengths) {
            int needed = len / 2;

            if (pairs >= needed) {
                pairs -= needed;
                ans++;
            } else {
                break;
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna