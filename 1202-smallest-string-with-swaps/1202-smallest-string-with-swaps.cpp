
class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);

        if (rootA == rootB)
            return;

        if (sz[rootA] < sz[rootB])
            swap(rootA, rootB);

        parent[rootB] = rootA;
        sz[rootA] += sz[rootB];
    }

    string smallestStringWithSwaps(
        string s,
        vector<vector<int>>& pairs
    ) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Step 1: Build connected components
        for (auto& p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 2: Group characters by component
        unordered_map<int, vector<char>> groups;

        for (int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push_back(s[i]);
        }

        // Step 3: Sort characters in each component
        for (auto& it : groups) {
            sort(it.second.begin(), it.second.end());
            reverse(it.second.begin(), it.second.end());
        }

        // Step 4: Build the smallest string
        string ans = s;

        for (int i = 0; i < n; i++) {
            int root = find(i);

            ans[i] = groups[root].back();
            groups[root].pop_back();
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna