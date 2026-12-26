
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<bool> on(101, false);

        // Toggle bulbs
        for (int x : bulbs) {
            on[x] = !on[x];
        }

        vector<int> ans;

        // Collect bulbs that are ON
        for (int i = 1; i <= 100; i++) {
            if (on[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna