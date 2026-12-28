
class Solution {
public:
    long long fact[11];

    long long countPermutations(vector<int>& cnt, int n) {
        long long total = fact[n];

        for (int i = 0; i < 10; i++) {
            total /= fact[cnt[i]];
        }

        long long leadingZero = 0;

        if (cnt[0] > 0) {
            leadingZero = fact[n - 1] / fact[cnt[0] - 1];

            for (int i = 1; i < 10; i++) {
                leadingZero /= fact[cnt[i]];
            }
        }

        return total - leadingZero;
    }

    long long countGoodIntegers(int n, int k) {
        fact[0] = 1;

        for (int i = 1; i <= 10; i++) {
            fact[i] = fact[i - 1] * i;
        }

        unordered_set<string> seen;

        int half = (n + 1) / 2;

        int start = pow(10, half - 1);
        int end = pow(10, half);

        long long ans = 0;

        for (int i = start; i < end; i++) {
            string s = to_string(i);
            string t = s;

            // Construct palindrome.
            for (int j = n / 2 - 1; j >= 0; j--) {
                t += s[j];
            }

            long long num = stoll(t);

            if (num % k != 0) {
                continue;
            }

            // Calculate digit frequency.
            vector<int> cnt(10, 0);

            for (char c : t) {
                cnt[c - '0']++;
            }

            // Unique frequency representation.
            string key;

            for (int x : cnt) {
                key += to_string(x) + "#";
            }

            if (seen.count(key)) {
                continue;
            }

            seen.insert(key);

            ans += countPermutations(cnt, n);
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna