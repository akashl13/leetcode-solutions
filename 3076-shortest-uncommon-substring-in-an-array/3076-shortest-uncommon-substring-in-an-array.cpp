
class Solution {
public:
    vector<string> shortestSubstrings(vector<string>& arr) {
        int n = arr.size();
        vector<string> answer(n, "");

        for (int i = 0; i < n; i++) {

            vector<string> subs;

            // Generate all substrings of arr[i]
            for (int len = 1; len <= arr[i].size(); len++) {
                for (int j = 0; j + len <= arr[i].size(); j++) {
                    subs.push_back(arr[i].substr(j, len));
                }
            }

            // Sort by length, then lexicographically
            sort(subs.begin(), subs.end(),
                [](const string& a, const string& b) {
                    if (a.size() != b.size())
                        return a.size() < b.size();

                    return a < b;
                });

            // Find the shortest unique substring
            for (string& sub : subs) {

                bool found = false;

                for (int j = 0; j < n; j++) {
                    if (i == j)
                        continue;

                    if (arr[j].find(sub) != string::npos) {
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    answer[i] = sub;
                    break;
                }
            }
        }

        return answer;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna