
class Solution {
public:
    void bfs(int i, int j, vector<vector<char>>& board) {

        int n = board.size();
        int m = board[0].size();

        queue<pair<int,int>> q;

        q.push({i,j});
        board[i][j] = '#';

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        while (!q.empty()) {

            int x = q.front().first;
            int y = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++) {

                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx >= 0 && ny >= 0 && nx < n && ny < m && board[nx][ny] == 'O') {

                    board[nx][ny] = '#';
                    q.push({nx, ny});
                }
            }
        }
    }

    void solve(vector<vector<char>>& board) {

        int n = board.size();
        int m = board[0].size();

        if (n == 0 || m == 0)
            return;

        for (int i = 0; i < n; i++) {

            if (board[i][0] == 'O')
                bfs(i, 0, board);

            if (board[i][m-1] == 'O')
                bfs(i, m-1, board);
        }

        for (int j = 0; j < m; j++) {

            if (board[0][j] == 'O')
                bfs(0, j, board);

            if (board[n-1][j] == 'O')
                bfs(n-1, j, board);
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (board[i][j] == 'O')
                    board[i][j] = 'X';

                else if (board[i][j] == '#')
                    board[i][j] = 'O';
            }
        }
    }
};
