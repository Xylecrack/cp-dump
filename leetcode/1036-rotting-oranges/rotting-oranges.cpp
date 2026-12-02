class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> x;
        int n = grid[0].size();
        int m = grid.size();
        int min = 0;
        bool r = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2) {
                    grid[i][j] = 0;
                    x.push({i, j});
                }
            }
        }
        while (!x.empty()) {
            int sz = x.size();
            while (sz--) {
                auto [a, b] = x.front();
                x.pop();
                if (a < m - 1 && grid[a + 1][b] == 1) {
                    grid[a + 1][b] = 2;
                    x.push({a + 1, b});
                    r = 1;
                }
                if (b > 0 && grid[a][b - 1] == 1) {
                    grid[a][b - 1] = 2;
                    x.push({a, b - 1});

                    r = 1;
                }
                if (b < n - 1 && grid[a][b + 1] == 1) {
                    grid[a][b + 1] = 2;
                    x.push({a, b + 1});
                    r = 1;
                }
                if (a > 0 && grid[a - 1][b] == 1) {
                    grid[a - 1][b] = 2;
                    x.push({a - 1, b});
                    r = 1;
                }
            }
            if (r)
                min++;
            r = 0;
        }
        for (auto& it : grid) {
            for (auto& it1 : it) {
                if (it1 == 1)
                    return -1;
            }
        }
        return min;
    }
};