
class NeighborSum {
public:
    vector<vector<int>> grid;
    vector<vector<int>> pos;
    int n;

    NeighborSum(vector<vector<int>>& grid) {
        this->grid = grid;
        n = grid.size();

        pos.resize(n * n, vector<int>(2));

        // Store the position of every value
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                pos[grid[i][j]] = {i, j};
            }
        }
    }

    int adjacentSum(int value) {
        int r = pos[value][0];
        int c = pos[value][1];

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        int sum = 0;

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n &&
                nc >= 0 && nc < n) {
                sum += grid[nr][nc];
            }
        }

        return sum;
    }

    int diagonalSum(int value) {
        int r = pos[value][0];
        int c = pos[value][1];

        int dr[] = {-1, -1, 1, 1};
        int dc[] = {-1, 1, -1, 1};

        int sum = 0;

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n &&
                nc >= 0 && nc < n) {
                sum += grid[nr][nc];
            }
        }

        return sum;
    }
};


/**
 * Your NeighborSum object will be instantiated and called as such:
 * NeighborSum* obj = new NeighborSum(grid);
 * int param_1 = obj->adjacentSum(value);
 * int param_2 = obj->diagonalSum(value);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna