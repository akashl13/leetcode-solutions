
class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        vector<int> freq(101, 0);

        for (int x : nums) {
            freq[x]++;

            if (freq[x] > 2) {
                return false;
            }
        }

        return true;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna