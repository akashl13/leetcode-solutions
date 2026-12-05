
class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();

        // Store projects as {required capital, profit}
        vector<pair<int, int>> projects;

        for (int i = 0; i < n; i++) {
            projects.push_back({capital[i], profits[i]});
        }

        // Sort projects by required capital
        sort(projects.begin(), projects.end());

        // Max heap to get maximum available profit
        priority_queue<int> pq;

        int i = 0;

        for (int j = 0; j < k; j++) {

            // Add all affordable projects to heap
            while (i < n && projects[i].first <= w) {
                pq.push(projects[i].second);
                i++;
            }

            // No profitable affordable project available
            if (pq.empty() || pq.top() == 0) {
                break;
            }

            // Select the project with maximum profit
            w += pq.top();
            pq.pop();
        }

        return w;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna