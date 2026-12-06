
class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int> sorted = score;
        sort(sorted.rbegin(), sorted.rend());

        unordered_map<int, string> rank;

        for (int i = 0; i < sorted.size(); i++) {
            if (i == 0)
                rank[sorted[i]] = "Gold Medal";
            else if (i == 1)
                rank[sorted[i]] = "Silver Medal";
            else if (i == 2)
                rank[sorted[i]] = "Bronze Medal";
            else
                rank[sorted[i]] = to_string(i + 1);
        }

        vector<string> ans;

        for (int s : score) {
            ans.push_back(rank[s]);
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna