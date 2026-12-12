
class Solution {
public:

    bool isValid(string s, string t, int k) {
        int j = 0;
        int count = 0;

        for (char c : s) {
            if (c == t[j]) {
                j++;

                if (j == t.size()) {
                    j = 0;
                    count++;

                    if (count == k)
                        return true;
                }
            }
        }

        return false;
    }

    string longestSubsequenceRepeatedK(string s, int k) {

        vector<int> freq(26, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }

        vector<char> chars;

        for (int i = 25; i >= 0; i--) {
            if (freq[i] >= k) {
                chars.push_back('a' + i);
            }
        }

        queue<string> q;
        q.push("");

        string ans = "";

        while (!q.empty()) {

            string curr = q.front();
            q.pop();

            for (char c : chars) {

                string next = curr + c;

                if (isValid(s, next, k)) {

                    if (next.size() > ans.size() ||
                        (next.size() == ans.size() && next > ans)) {
                        ans = next;
                    }

                    q.push(next);
                }
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna