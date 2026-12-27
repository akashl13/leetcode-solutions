
class Solution {
public:
    bool check(int a, int b) {
        string s1 = to_string(a);
        string s2 = to_string(b);

        // Make both strings equal in length
        int len = max(s1.size(), s2.size());

        s1 = string(len - s1.size(), '0') + s1;
        s2 = string(len - s2.size(), '0') + s2;

        // Already equal
        if (s1 == s2)
            return true;

        // Try swapping every pair of digits in s1
        for (int i = 0; i < len; i++) {
            for (int j = i + 1; j < len; j++) {

                swap(s1[i], s1[j]);

                if (s1 == s2)
                    return true;

                // Restore original string
                swap(s1[i], s1[j]);
            }
        }

        return false;
    }

    int countPairs(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (check(nums[i], nums[j])) {
                    ans++;
                }
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna