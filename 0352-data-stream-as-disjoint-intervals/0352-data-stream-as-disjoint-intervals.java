
class SummaryRanges {

    TreeMap<Integer, Integer> map;

    public SummaryRanges() {
        map = new TreeMap<>();
    }

    public void addNum(int value) {

        // Already covered by an interval
        Integer start = map.floorKey(value);

        if (start != null && map.get(start) >= value) {
            return;
        }

        // Find neighboring intervals
        Integer left = map.floorKey(value);
        Integer right = map.ceilingKey(value);

        boolean mergeLeft = left != null && map.get(left) + 1 == value;
        boolean mergeRight = right != null && right - 1 == value;

        if (mergeLeft && mergeRight) {
            // Merge both intervals
            map.put(left, map.get(right));
            map.remove(right);

        } else if (mergeLeft) {
            // Extend left interval
            map.put(left, value);

        } else if (mergeRight) {
            // Extend right interval backward
            int end = map.get(right);
            map.remove(right);
            map.put(value, end);

        } else {
            // Create a new interval
            map.put(value, value);
        }
    }

    public int[][] getIntervals() {

        int[][] result = new int[map.size()][2];

        int i = 0;

        for (Map.Entry<Integer, Integer> entry : map.entrySet()) {
            result[i][0] = entry.getKey();
            result[i][1] = entry.getValue();
            i++;
        }

        return result;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna