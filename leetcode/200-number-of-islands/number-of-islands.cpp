class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        stack<pair<int, int>> island;
        int n = grid[0].size();
        int m = grid.size();
        int res = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '1') {
                    res++;
                    grid[i][j] = '0';
                    island.push({i, j});
                    while (!island.empty()) {
                        int a = island.top().first;
                        int b = island.top().second;
                        island.pop();
                        if (a < m-1 && grid[a + 1][b] == '1') {
                            grid[a + 1][b] = '0';
                            island.push({a + 1, b});
                        }
                        if (a > 0 && grid[a - 1][b] == '1') {
                            grid[a - 1][b] = '0';
                            island.push({a - 1, b});
                        }
                        if (b < n-1 && grid[a][b + 1] == '1') {
                            grid[a][b + 1] = '0';
                            island.push({a, b + 1});
                        }
                        if (b > 0 && grid[a][b - 1] == '1') {
                            grid[a][b - 1] = '0';
                            island.push({a, b - 1});
                        }
                    }
                }
            }
        }
        return res;
    }
};