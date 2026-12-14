
import java.util.*;

class StockPrice {

    private Map<Integer, Integer> prices;
    private PriorityQueue<int[]> maxHeap;
    private PriorityQueue<int[]> minHeap;
    private int latestTimestamp;

    public StockPrice() {
        prices = new HashMap<>();

        // Maximum price first
        maxHeap = new PriorityQueue<>(
            (a, b) -> Integer.compare(b[1], a[1])
        );

        // Minimum price first
        minHeap = new PriorityQueue<>(
            (a, b) -> Integer.compare(a[1], b[1])
        );

        latestTimestamp = 0;
    }

    public void update(int timestamp, int price) {

        prices.put(timestamp, price);

        latestTimestamp = Math.max(latestTimestamp, timestamp);

        maxHeap.offer(new int[]{timestamp, price});
        minHeap.offer(new int[]{timestamp, price});
    }

    public int current() {
        return prices.get(latestTimestamp);
    }

    public int maximum() {

        while (maxHeap.peek()[1] !=
               prices.get(maxHeap.peek()[0])) {
            maxHeap.poll();
        }

        return maxHeap.peek()[1];
    }

    public int minimum() {

        while (minHeap.peek()[1] !=
               prices.get(minHeap.peek()[0])) {
            minHeap.poll();
        }

        return minHeap.peek()[1];
    }
}


/**
 * Your StockPrice object will be instantiated and called as such:
 * StockPrice obj = new StockPrice();
 * obj.update(timestamp,price);
 * int param_2 = obj.current();
 * int param_3 = obj.maximum();
 * int param_4 = obj.minimum();
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna