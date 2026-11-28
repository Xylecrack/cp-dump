class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {
        stack<pair<int, int>> adjacent;
        int m = image.size();
        int n = image[0].size();
        int s = image[sr][sc];
        image[sr][sc] = color;
        adjacent.push({sr, sc});
        while (!adjacent.empty()) {
            int i = adjacent.top().first;
            int j = adjacent.top().second;
            adjacent.pop();
            if (i < m - 1 && image[i + 1][j] != color && image[i + 1][j] == s) {
                image[i + 1][j] = color;
                adjacent.push({i + 1, j});
            }

            if (i > 0 && image[i - 1][j] != color && image[i-1][j] == s) {
                image[i - 1][j] = color;
                adjacent.push({i - 1, j});
            }
            if (j < n - 1 && image[i][j + 1] != color && image[i][j + 1] == s) {
                image[i][j + 1] = color;
                adjacent.push({i, j + 1});
            }
            if (j > 0 && image[i][j - 1] != color && image[i][j - 1] == s) {
                image[i][j - 1] = color;
                adjacent.push({i, j - 1});
            }
        }
        return image;
    }
};