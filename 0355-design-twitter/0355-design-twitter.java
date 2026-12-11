
class Twitter {

    // Stores tweets posted by each user
    Map<Integer, List<int[]>> tweets;

    // Stores who each user follows
    Map<Integer, Set<Integer>> following;

    // Global timestamp
    int time;

    public Twitter() {
        tweets = new HashMap<>();
        following = new HashMap<>();
        time = 0;
    }

    public void postTweet(int userId, int tweetId) {

        tweets.putIfAbsent(userId, new ArrayList<>());

        // Store {timestamp, tweetId}
        tweets.get(userId).add(new int[]{time++, tweetId});
    }

    public List<Integer> getNewsFeed(int userId) {

        List<Integer> result = new ArrayList<>();

        // Max Heap based on timestamp
        PriorityQueue<int[]> pq = new PriorityQueue<>(
            (a, b) -> b[0] - a[0]
        );

        // Include user's own tweets
        addLatestTweet(userId, pq);

        // Include tweets from followed users
        for (int followee : following.getOrDefault(
            userId, Collections.emptySet())) {

            addLatestTweet(followee, pq);
        }

        // Get 10 most recent tweets
        while (!pq.isEmpty() && result.size() < 10) {

            int[] curr = pq.poll();

            result.add(curr[1]);

            int user = curr[2];
            int index = curr[3];

            // Add next older tweet from same user
            if (index > 0) {
                int[] nextTweet = tweets.get(user).get(index - 1);

                pq.offer(new int[]{
                    nextTweet[0],
                    nextTweet[1],
                    user,
                    index - 1
                });
            }
        }

        return result;
    }

    // Add latest tweet of a user to heap
    private void addLatestTweet(int userId, PriorityQueue<int[]> pq) {

        List<int[]> list = tweets.get(userId);

        if (list == null || list.isEmpty()) {
            return;
        }

        int index = list.size() - 1;
        int[] tweet = list.get(index);

        pq.offer(new int[]{
            tweet[0],
            tweet[1],
            userId,
            index
        });
    }

    public void follow(int followerId, int followeeId) {

        following.putIfAbsent(followerId, new HashSet<>());

        following.get(followerId).add(followeeId);
    }

    public void unfollow(int followerId, int followeeId) {

        if (following.containsKey(followerId)) {
            following.get(followerId).remove(followeeId);
        }
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna