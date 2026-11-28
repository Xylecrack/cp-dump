class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int res = -1;
        if (grid[0][0] == 1)
            return -1;
        int n = grid.size();
        queue<pair<int, int>> visited;
        visited.push({0, 0});
        grid[0][0] = 1;
        int dis = 1;
        while (!visited.empty()) {
            int sz = visited.size();
            for (int i = 0; i < sz; i++) {
                int a = visited.front().first;
                int b = visited.front().second;
                if (a == n - 1 && b == n - 1) {
                    return dis;
                }

                visited.pop();
                if (a < n - 1 && grid[a + 1][b] == 0) {
                    grid[a + 1][b] = 1;
                    visited.push({a + 1, b});
                }
                if (a > 0 && grid[a - 1][b] == 0) {
                    grid[a - 1][b] = 1;
                    visited.push({a - 1, b});
                }
                if (b < n - 1 && grid[a][b + 1] == 0) {
                    grid[a][b + 1] = 1;
                    visited.push({a, b + 1});
                }
                if (b > 0 && grid[a][b - 1] == 0) {
                    grid[a][b - 1] = 1;
                    visited.push({a, b - 1});
                }
                if (a < n - 1 && b < n - 1 && grid[a + 1][b + 1] == 0) {
                    grid[a + 1][b + 1] = 1;
                    visited.push({a + 1, b + 1});
                }
                if (a > 0 && b < n - 1 && grid[a - 1][b + 1] == 0) {
                    grid[a - 1][b + 1] = 1;
                    visited.push({a - 1, b + 1});
                }
                if (a < n - 1 && b > 0 && grid[a + 1][b - 1] == 0) {
                    grid[a + 1][b - 1] = 1;
                    visited.push({a + 1, b - 1});
                }
                if (a > 0 && b > 0 && grid[a - 1][b - 1] == 0) {
                    grid[a - 1][b - 1] = 1;
                    visited.push({a - 1, b - 1});
                }
            }
            dis += 1;
        }
        return -1;
    }
};