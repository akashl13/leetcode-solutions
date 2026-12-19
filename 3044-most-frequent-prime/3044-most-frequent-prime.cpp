
class Solution {
public:
    bool isPrime(long long num) {
        if (num < 2) return false;

        for (long long i = 2; i * i <= num; i++) {
            if (num % i == 0)
                return false;
        }

        return true;
    }

    int mostFrequentPrime(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

        unordered_map<int, int> freq;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                for (int d = 0; d < 8; d++) {

                    int x = i, y = j;
                    long long num = 0;

                    while (x >= 0 && x < m &&
                           y >= 0 && y < n) {

                        num = num * 10 + mat[x][y];

                        if (num > 10 && isPrime(num)) {
                            freq[num]++;
                        }

                        x += dx[d];
                        y += dy[d];
                    }
                }
            }
        }

        int ans = -1;
        int maxFreq = 0;

        for (auto& p : freq) {
            int num = p.first;
            int count = p.second;

            if (count > maxFreq ||
                (count == maxFreq && num > ans)) {

                maxFreq = count;
                ans = num;
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna