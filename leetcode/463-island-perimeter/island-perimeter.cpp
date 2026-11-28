class Solution {
public:
    pair<int, int> findOne(vector<vector<int>>& grid) {
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1) {
                    return {i, j};
                }
            }
        }
        return {-1, -1};
    }
    int adjland(vector<vector<int>>& grid, int i, int j) {
        int res = 0;
        int m = grid.size();
        int n = grid[0].size();

        if (i < m - 1 && grid[i + 1][j] == 2) {
            res -= 2;
        }
        if (i > 0 && grid[i - 1][j] == 2) {
            res -= 2;
        }
        if (j < n - 1 && grid[i][j + 1] == 2) {
            res -= 2;
        }
        if (j > 0 && grid[i][j - 1] == 2) {
            res -= 2;
        }
        return res;
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int res = 0;
        stack<pair<int, int>> island;
        pair<int, int> ones = findOne(grid);
        grid[ones.first][ones.second] = 2;
        island.push(ones);
        res += 4;
        while (!island.empty()) {
            int a = island.top().first;
            int b = island.top().second;
            island.pop();
            if (a < m - 1 && grid[a + 1][b] == 1) {
                res = res + adjland(grid, a + 1, b) + 4;
                grid[a + 1][b] = 2;
                island.push({a + 1, b});
            }
            if (b < n - 1 && grid[a][b + 1] == 1) {
                res = res + adjland(grid, a, b + 1) + 4;
                grid[a][b + 1] = 2;
                island.push({a, b + 1});
            }
            if (a > 0 && grid[a - 1][b] == 1) {
                res = res + adjland(grid, a - 1, b) + 4;
                grid[a - 1][b] = 2;
                island.push({a - 1, b});
            }
            if (b > 0 && grid[a][b - 1] == 1) {
                res = res + adjland(grid, a, b - 1) + 4;
                grid[a][b - 1] = 2;
                island.push({a, b - 1});
            }
        }
        return res;
    }
};