
class Solution {
public:
    string minimizeStringValue(string s) {

        vector<int> freq(26, 0);

        // Count existing characters
        for (char ch : s) {
            if (ch != '?') {
                freq[ch - 'a']++;
            }
        }

        // Min heap: {frequency, character}
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        for (int i = 0; i < 26; i++) {
            pq.push({freq[i], i});
        }

        string chars;

        // Choose optimal characters for '?'
        for (char ch : s) {
            if (ch == '?') {

                auto [f, c] = pq.top();
                pq.pop();

                chars.push_back('a' + c);

                pq.push({f + 1, c});
            }
        }

        // Sort selected characters
        sort(chars.begin(), chars.end());

        // Replace '?' from left to right
        int j = 0;

        for (char &ch : s) {
            if (ch == '?') {
                ch = chars[j++];
            }
        }

        return s;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna