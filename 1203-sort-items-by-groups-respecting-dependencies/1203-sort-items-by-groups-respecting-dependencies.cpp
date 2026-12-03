
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree,
                         int n) {

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> topo;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            topo.push_back(node);

            for (int neighbor : adj[node]) {

                indegree[neighbor]--;

                if (indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        return topo;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign unique groups to ungrouped items

        int groupId = m;

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }

        // Step 2: Create graphs

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(groupId);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(groupId, 0);

        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                // Same group: item-level dependency

                if (group[prev] == group[i]) {

                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;

                }

                // Different groups: group-level dependency

                else {

                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;

                }
            }
        }

        // Step 3: Topological sort groups

        vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree, groupId);

        if (groupOrder.size() != groupId) {
            return {};
        }

        // Step 4: Topological sort items

        vector<int> itemOrder =
            topoSort(itemGraph, itemIndegree, n);

        if (itemOrder.size() != n) {
            return {};
        }

        // Step 5: Group items according to their group

        vector<vector<int>> orderedItems(groupId);

        for (int item : itemOrder) {
            orderedItems[group[item]].push_back(item);
        }

        // Step 6: Construct final answer

        vector<int> ans;

        for (int grp : groupOrder) {

            for (int item : orderedItems[grp]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna