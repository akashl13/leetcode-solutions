
class Solution {
public:
    string getHint(string secret, string guess) {

        int bulls = 0, cows = 0;
        vector<int> freq(10, 0);

        for (int i = 0; i < secret.size(); i++) {

            if (secret[i] == guess[i]) {
                bulls++;
            }
            else {
                int s = secret[i] - '0';
                int g = guess[i] - '0';

                // Secret digit was previously needed by guess
                if (freq[s] < 0)
                    cows++;

                // Guess digit was previously available in secret
                if (freq[g] > 0)
                    cows++;

                freq[s]++;
                freq[g]--;
            }
        }

        return to_string(bulls) + "A" +
               to_string(cows) + "B";
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna