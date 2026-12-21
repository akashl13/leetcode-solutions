class Solution {
public:
    vector<long long> mostFrequentIDs(vector<int>& nums, vector<int>& freq) {
        unordered_map<int, long long> mp;

        priority_queue<pair<long long, int>> pq;

        vector<long long> ans;

        for (int i = 0; i < nums.size(); i++) {
            int id = nums[i];

            // Update frequency of ID
            mp[id] += freq[i];

            // Push updated frequency into max heap
            pq.push({mp[id], id});

            // Remove outdated entries
            while (!pq.empty() && pq.top().first != mp[pq.top().second]) {
                pq.pop();
            }

            // Maximum frequency
            if (pq.empty())
                ans.push_back(0);
            else
                ans.push_back(pq.top().first);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna