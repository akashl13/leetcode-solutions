
import heapq

class Solution:
    def smallestRange(self, nums: List[List[int]]) -> List[int]:

        pq = []
        maxVal = float('-inf')

        # Initialize heap with first element of each list
        for i in range(len(nums)):
            heapq.heappush(pq, (nums[i][0], i, 0))
            maxVal = max(maxVal, nums[i][0])

        bestStart = 0
        bestEnd = float('inf')

        while len(pq) == len(nums):

            minVal, listIdx, elemIdx = heapq.heappop(pq)

            # Update the smallest range
            if maxVal - minVal < bestEnd - bestStart:
                bestStart = minVal
                bestEnd = maxVal

            # Move to the next element in the same list
            if elemIdx + 1 < len(nums[listIdx]):

                nextVal = nums[listIdx][elemIdx + 1]

                heapq.heappush(
                    pq, (nextVal, listIdx, elemIdx + 1)
                )

                maxVal = max(maxVal, nextVal)

            else:
                break

        return [bestStart, bestEnd]



# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna