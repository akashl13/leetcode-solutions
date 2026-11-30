
class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        vector<int> arr = nums;

        sort(arr.begin(), arr.end());

        int n = nums.size();
        int mid = (n + 1) / 2;

        int j = mid - 1;
        int k = n - 1;

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                nums[i] = arr[j--];
            } else {
                nums[i] = arr[k--];
            }
        }
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna