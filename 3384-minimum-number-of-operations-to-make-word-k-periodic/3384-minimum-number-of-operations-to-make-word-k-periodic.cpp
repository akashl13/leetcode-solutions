
class Solution {
public:
    int minimumOperationsToMakeKPeriodic(string word, int k) {
        unordered_map<string, int> freq;

        int n = word.size();
        int maxFreq = 0;

        for (int i = 0; i < n; i += k) {
            string block = word.substr(i, k);

            freq[block]++;

            maxFreq = max(maxFreq, freq[block]);
        }

        return (n / k) - maxFreq;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna