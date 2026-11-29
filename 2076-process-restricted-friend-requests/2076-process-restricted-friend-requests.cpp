

class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int x, int y) {
        parent[find(x)] = find(y);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> result;

        for (auto& req : requests) {
            int u = req[0];
            int v = req[1];

            int pu = find(u);
            int pv = find(v);

            if (pu == pv) {
                result.push_back(true);
                continue;
            }

            bool valid = true;

            for (auto& res : restrictions) {
                int x = find(res[0]);
                int y = find(res[1]);

                if ((x == pu && y == pv) ||
                    (x == pv && y == pu)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                unite(pu, pv);
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna