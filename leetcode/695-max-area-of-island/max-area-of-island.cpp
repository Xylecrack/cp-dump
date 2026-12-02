class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int area = 0;
        stack<pair<int, int>> x;
        int n = grid[0].size();
        int m = grid.size();
        int res = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    res++;
                    grid[i][j] = 0;
                    x.push({i, j});
                    while (!x.empty()) {
                        auto [a, b] = x.top();
                        x.pop();
                        if (a < m - 1 && grid[a + 1][b] == 1) {
                            grid[a + 1][b] = 0;
                            x.push({a + 1, b});
                            res++;
                        }
                        if (a > 0 && grid[a - 1][b] == 1) {
                            grid[a - 1][b] = 0;
                            x.push({a - 1, b});
                            res++;
                        }
                        if (b < n - 1 && grid[a][b + 1] == 1) {
                            grid[a][b + 1] = 0;
                            x.push({a, b + 1});
                            res++;
                        }
                        if (b > 0 && grid[a][b - 1] == 1) {
                            grid[a][b - 1] = 0;
                            x.push({a, b - 1});
                            res++;
                        }
                    }
                    area = max(area, res);
                    res=0;
                }
            }
        }

        return area;
    }
};