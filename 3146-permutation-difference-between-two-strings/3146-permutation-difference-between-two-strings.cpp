class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int diff=0;
        for(int i=0; i<s.length(); i++){
            char str=s[i];
            int j = t.find(s[i]);
            diff+=abs(j-i);
        }
        return diff;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna