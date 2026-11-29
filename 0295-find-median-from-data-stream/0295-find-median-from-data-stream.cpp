
class MedianFinder {
public:
    priority_queue<int> small;  // Max heap
    priority_queue<int, vector<int>, greater<int>> large; // Min heap

    MedianFinder() {
        
    }

    void addNum(int num) {
        // Add to max heap first
        small.push(num);

        // Balance the heaps
        large.push(small.top());
        small.pop();

        // Ensure large heap is not bigger
        if (large.size() > small.size() + 1) {
            small.push(large.top());
            large.pop();
        }
    }

    double findMedian() {
        if (large.size() > small.size()) {
            return large.top();
        }

        return ((double)small.top() + large.top()) / 2.0;
    }
};


/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna