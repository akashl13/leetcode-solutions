class Solution {
public:
    string clearStars(string s) {
        int n = s.size();

        // Store indices of each character.
        vector<vector<int>> hash(26);

        for (int i = 0; i < n; i++) {
            if (s[i] != '*') {
                hash[s[i] - 'a'].push_back(i);
            }
            else {
                // Mark the star as removed.
                s[i] = '.';

                // Find the smallest available character.
                for (int j = 0; j < 26; j++) {
                    if (!hash[j].empty()) {

                        // Remove its rightmost occurrence.
                        int ind = hash[j].back();
                        hash[j].pop_back();

                        // Mark the character as removed.
                        s[ind] = '.';
                        break;
                    }
                }
            }
        }

        // Construct the final string, skipping removed positions.
        string ans = "";

        for (int i = 0; i < n; i++) {
            if (s[i] != '.') {
                ans.push_back(s[i]);
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna