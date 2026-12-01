// class Solution {
// public:
//     vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

//         int n = image.size();
//         int m = image[0].size();
//         int oldColor = image[sr][sc];
//         if (oldColor == color)
//             return image;
//         queue<pair<int, int>> q;
//         q.push({sr, sc});
//         image[sr][sc] = color;
//         int dr[] = {-1, 1, 0, 0};
//         int dc[] = {0, 0, -1, 1};
//         while (!q.empty()) {
//             int r = q.front().first;
//             int c = q.front().second;
//             q.pop();
//             for (int i = 0; i < 4; i++) {
//                 int newi = r + dr[i];
//                 int newj = c + dc[i];
//                 if (newi >= 0 && newi < n && newj >= 0 && newj < m) {
//                     if (image[newi][newj] == oldColor) {
//                         image[newi][newj ]= color;
//                         q.push({newi, newj});
//                     }
//                 }
//             }
//         }

//         return image;
//     }
// };

class Solution {
public:

    void dfs(int r, int c, vector<vector<int>>& image, int intialColor, int color) {
        int n = image.size();
        int m = image[0].size();
        image[r][c] = color;
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        for (int i = 0; i < 4; i++) {
            int newi = r + dr[i];
            int newj = c + dc[i];
            if (newi >= 0 && newi < n && newj >= 0 && newj < m) {
                if (image[newi][newj] == intialColor) {
                    dfs(newi, newj, image, intialColor, color);
                }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int intialColor = image[sr][sc];
        if (intialColor == color) {
            return image;
        }
        dfs(sr, sc, image, intialColor, color);
        return image;
    }
};
