
class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for (int num : nums) {
            mp[num]++;
        }

        int count = 0;

        for (auto it : mp) {
            int num = it.first;

            if (k == 0) {
                if (it.second > 1) {
                    count++;
                }
            }
            else {
                if (mp.find(num + k) != mp.end()) {
                    count++;
                }
            }
        }

        return count;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna