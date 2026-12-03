
class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();

        vector<pair<int, int>> starts;

        // Store {start, original index}
        for (int i = 0; i < n; i++) {
            starts.push_back({intervals[i][0], i});
        }

        // Sort based on starting points
        sort(starts.begin(), starts.end());

        vector<int> ans(n, -1);

        for (int i = 0; i < n; i++) {

            int end = intervals[i][1];

            // Find smallest start >= end
            auto it = lower_bound(
                starts.begin(), starts.end(),
                make_pair(end, -1)
            );

            if (it != starts.end()) {
                ans[i] = it->second;
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna