
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Sort
        sort(nums.begin(), nums.end());

        // Step 2: Remove duplicates
        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        int m = nums.size();
        int ans = n;

        // Step 3: Sliding Window
        int j = 0;

        for (int i = 0; i < m; i++) {

            while (j < m && nums[j] - nums[i] <= n - 1) {
                j++;
            }

            int windowSize = j - i;

            ans = min(ans, n - windowSize);
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna