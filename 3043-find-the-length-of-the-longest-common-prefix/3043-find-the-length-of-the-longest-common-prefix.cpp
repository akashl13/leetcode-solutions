
class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        unordered_set<int> st;

        // Store all prefixes of arr1
        for (int num : arr1) {
            while (num > 0) {
                st.insert(num);
                num /= 10;
            }
        }

        int ans = 0;

        // Check prefixes of arr2
        for (int num : arr2) {
            while (num > 0) {
                if (st.count(num)) {
                    ans = max(ans, (int)to_string(num).size());
                }

                num /= 10;
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna