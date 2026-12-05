
class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(heaters.begin(), heaters.end());

        int ans = 0;

        for (int house : houses) {
            auto it = lower_bound(heaters.begin(), heaters.end(), house);

            int right = INT_MAX;
            int left = INT_MAX;

            // Nearest heater on the right
            if (it != heaters.end()) {
                right = *it - house;
            }

            // Nearest heater on the left
            if (it != heaters.begin()) {
                left = house - *(it - 1);
            }

            ans = max(ans, min(left, right));
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna