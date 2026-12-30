
import java.util.HashSet;

class Solution {
    public boolean containsNearbyDuplicate(int[] nums, int k) {
        HashSet<Integer> set = new HashSet<>();

        for (int i = 0; i < nums.length; i++) {

            // Check if the current element already exists
            if (set.contains(nums[i])) {
                return true;
            }

            // Add the current element
            set.add(nums[i]);

            // Maintain window size of at most k
            if (set.size() > k) {
                set.remove(nums[i - k]);
            }
        }

        return false;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna