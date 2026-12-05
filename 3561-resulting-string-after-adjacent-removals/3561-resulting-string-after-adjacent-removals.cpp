
class Solution {
public:
    string resultingString(string s) {
        string st;

        for (char ch : s) {
            if (!st.empty()) {
                int diff = abs(st.back() - ch);

                // Check consecutive characters (including a and z)
                if (diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(ch);
        }

        return st;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna