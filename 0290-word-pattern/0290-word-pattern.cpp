
class Solution {
public:
    bool wordPattern(string pattern, string s) {

        // Step 1: Split string into words
        vector<string> words;
        stringstream ss(s);
        string word;

        while (ss >> word) {
            words.push_back(word);
        }

        // Step 2: Check size
        if (pattern.size() != words.size()) {
            return false;
        }

        // Step 3: Create mapping
        unordered_map<char, string> mp;
        unordered_set<string> used;

        for (int i = 0; i < pattern.size(); i++) {

            char ch = pattern[i];
            string w = words[i];

            // Character already mapped
            if (mp.count(ch)) {
                if (mp[ch] != w) {
                    return false;
                }
            }
            else {
                // Word already mapped to another character
                if (used.count(w)) {
                    return false;
                }

                mp[ch] = w;
                used.insert(w);
            }
        }

        return true;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna