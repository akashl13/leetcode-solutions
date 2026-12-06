
class Solution {
public:
    bool isSubsequence(string s, string word) {
        int i = 0, j = 0;

        while (i < s.size() && j < word.size()) {
            if (s[i] == word[j]) {
                j++;
            }
            i++;
        }

        return j == word.size();
    }

    string findLongestWord(string s, vector<string>& dictionary) {
        sort(dictionary.begin(), dictionary.end(),
             [](string &a, string &b) {
                 if (a.size() != b.size())
                     return a.size() > b.size();

                 return a < b;
             });

        for (string word : dictionary) {
            if (isSubsequence(s, word)) {
                return word;
            }
        }

        return "";
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna