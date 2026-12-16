
class Solution {
    public int countPoints(String rings) {

        boolean[][] arr = new boolean[10][3];

        // Process each color-position pair
        for (int i = 0; i < rings.length(); i += 2) {

            char color = rings.charAt(i);
            int rod = rings.charAt(i + 1) - '0';

            if (color == 'R') {
                arr[rod][0] = true;
            }
            else if (color == 'G') {
                arr[rod][1] = true;
            }
            else {
                arr[rod][2] = true;
            }
        }

        int count = 0;

        // Check which rods have all three colors
        for (int i = 0; i < 10; i++) {

            if (arr[i][0] && arr[i][1] && arr[i][2]) {
                count++;
            }
        }

        return count;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna