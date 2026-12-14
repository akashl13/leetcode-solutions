
class Solution {

    public int nextBeautifulNumber(int n) {

        for (int num = n + 1; ; num++) {

            if (isBalanced(num)) {
                return num;
            }
        }
    }

    private boolean isBalanced(int num) {

        int[] freq = new int[10];

        int temp = num;

        while (temp > 0) {
            int digit = temp % 10;
            freq[digit]++;
            temp /= 10;
        }

        for (int digit = 0; digit <= 9; digit++) {

            if (freq[digit] != 0 &&
                freq[digit] != digit) {
                return false;
            }
        }

        return true;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna