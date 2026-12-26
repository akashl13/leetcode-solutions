
class Solution {
public:
    int minimumLength(string s) {

        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char c : s) {
            freq[c - 'a']++;
        }

        int ans = 0;

        for (int i = 0; i < 26; i++) {

            if (freq[i] == 0)
                continue;

            if (freq[i] == 1)
                ans += 1;

            else if (freq[i] == 2)
                ans += 2;

            else {
                if (freq[i] % 2 == 0)
                    ans += 2;
                else
                    ans += 1;
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna