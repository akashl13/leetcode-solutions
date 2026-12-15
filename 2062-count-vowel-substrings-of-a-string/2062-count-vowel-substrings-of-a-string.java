class Solution {
    public int countVowelSubstrings(String word) {
        int count = 0;

        for (int i = 0; i < word.length(); i++) {
            if (!isVowel(word.charAt(i))) {
                continue;
            }

            int[] freq = new int[5];
            int distinct = 0;

            for (int j = i; j < word.length(); j++) {
                char ch = word.charAt(j);

                if (!isVowel(ch)) {
                    break;
                }

                int index = "aeiou".indexOf(ch);

                if (freq[index] == 0) {
                    distinct++;
                }

                freq[index]++;

                if (distinct == 5) {
                    count++;
                }
            }
        }

        return count;
    }

    private boolean isVowel(char ch) {
        return "aeiou".indexOf(ch) != -1;
    }
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna