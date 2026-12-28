
class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<string, int> mp;
        vector<string> ans;

        int n = s.size();

        for (int i = 0; i <= n - 10; i++) {
            string sub = s.substr(i, 10);

            mp[sub]++;

            if (mp[sub] == 2) {
                ans.push_back(sub);
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna