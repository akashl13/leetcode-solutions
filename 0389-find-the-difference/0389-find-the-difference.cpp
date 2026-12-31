
class Solution {
public:
    char findTheDifference(string s, string t) {
        int freq[26] = {0};

        // Count characters in s
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Subtract characters from t
        for (char ch : t) {
            freq[ch - 'a']--;

            // Extra character found
            if (freq[ch - 'a'] < 0) {
                return ch;
            }
        }

        return ' ';
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna