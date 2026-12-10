
class Solution:
    def longestWord(self, words: List[str]) -> str:
        word_set = set(words)
        words.sort()

        valid = {""}
        result = ""

        for word in words:
            if word[:-1] in valid:
                valid.add(word)

                if len(word) > len(result):
                    result = word

        return result


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna