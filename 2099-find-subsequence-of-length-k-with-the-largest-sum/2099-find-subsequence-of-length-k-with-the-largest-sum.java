
import java.util.*;

class Solution {
    public int[] maxSubsequence(int[] nums, int k) {

        int n = nums.length;

        // Store value and original index
        int[][] arr = new int[n][2];

        for (int i = 0; i < n; i++) {
            arr[i][0] = nums[i];
            arr[i][1] = i;
        }

        // Sort by value in descending order
        Arrays.sort(arr, (a, b) -> b[0] - a[0]);

        // Select k largest elements
        int[][] selected = Arrays.copyOf(arr, k);

        // Restore original order
        Arrays.sort(selected, (a, b) -> a[1] - b[1]);

        // Build answer
        int[] ans = new int[k];

        for (int i = 0; i < k; i++) {
            ans[i] = selected[i][0];
        }

        return ans;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna