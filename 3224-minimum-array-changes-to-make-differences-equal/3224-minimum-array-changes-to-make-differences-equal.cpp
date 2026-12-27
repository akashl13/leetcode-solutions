
class Solution {
public:
    int minChanges(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> diffArray(k + 2, 0);

        int pairs = n / 2;

        for (int i = 0; i < pairs; i++) {
            int a = nums[i];
            int b = nums[n - i - 1];

            int diff = abs(a - b);

            int T = max(max(a, b), k - min(a, b));

            // One change saved for X in [0, T]
            diffArray[0]--;
            diffArray[T + 1]++;

            // One additional change saved for X = diff
            diffArray[diff]--;
            diffArray[diff + 1]++;
        }

        int ans = INT_MAX;
        int changes = 0;

        for (int x = 0; x <= k; x++) {
            changes += diffArray[x];

            // Initially each pair costs 2 changes
            int cost = 2 * pairs + changes;

            ans = min(ans, cost);
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna