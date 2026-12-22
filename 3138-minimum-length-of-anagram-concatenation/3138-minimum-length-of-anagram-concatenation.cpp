
class Solution {
public:
    int minAnagramLength(string s) {
        int n = s.size();

        // Try all possible lengths of t
        for (int k = 1; k <= n; k++) {

            if (n % k != 0)
                continue;

            vector<int> base(26, 0);

            // Frequency of first block
            for (int i = 0; i < k; i++) {
                base[s[i] - 'a']++;
            }

            bool valid = true;

            // Check remaining blocks
            for (int i = k; i < n; i += k) {

                vector<int> freq(26, 0);

                for (int j = i; j < i + k; j++) {
                    freq[s[j] - 'a']++;
                }

                if (freq != base) {
                    valid = false;
                    break;
                }
            }

            if (valid)
                return k;
        }

        return n;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna