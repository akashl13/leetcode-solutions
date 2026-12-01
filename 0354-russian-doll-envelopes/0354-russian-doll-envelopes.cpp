
class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {

        // Sort by width ascending.
        // If widths are equal, sort height descending.
        sort(envelopes.begin(), envelopes.end(),
            [](vector<int>& a, vector<int>& b) {
                if (a[0] == b[0])
                    return a[1] > b[1];

                return a[0] < b[0];
            });

        vector<int> lis;

        // Find LIS based on height
        for (auto& env : envelopes) {

            int h = env[1];

            auto it = lower_bound(lis.begin(), lis.end(), h);

            if (it == lis.end()) {
                lis.push_back(h);
            }
            else {
                *it = h;
            }
        }

        return lis.size();
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna