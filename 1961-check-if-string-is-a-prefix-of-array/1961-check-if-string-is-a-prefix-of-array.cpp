
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";

        for (string word : words) {
            temp += word;

            if (temp == s) {
                return true;
            }

            if (temp.length() >= s.length()) {
                return false;
            }
        }

        return false;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna