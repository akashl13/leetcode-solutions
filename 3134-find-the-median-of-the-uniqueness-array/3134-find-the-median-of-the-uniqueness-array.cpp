
class Solution {
public:

    long long countAtMostK(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int> freq(100001, 0);

        int left = 0;
        int distinct = 0;

        long long count = 0;

        for (int right = 0; right < n; right++) {

            if (freq[nums[right]] == 0) {
                distinct++;
            }

            freq[nums[right]]++;

            // Shrink window if distinct elements exceed k
            while (distinct > k) {
                freq[nums[left]]--;

                if (freq[nums[left]] == 0) {
                    distinct--;
                }

                left++;
            }

            // Count valid subarrays ending at right
            count += right - left + 1;
        }

        return count;
    }

    int medianOfUniquenessArray(vector<int>& nums) {
        int n = nums.size();

        long long total = 1LL * n * (n + 1) / 2;
        long long target = (total + 1) / 2;

        int low = 1;
        int high = n;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (countAtMostK(nums, mid) >= target) {
                high = mid;
            } 
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna