class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector< vector < int >> dist ( n, vector < int > ( m, -1));
        queue<pair < int , int >> q;
         int dx[] = { -1,1,0,0};
         int dy[] = { 0,0,-1, 1};
          for (int i= 0; i< n;i++){
             for ( int j=0; j< m; j++){
                 if ( grid[i][j] == 1){
                     q.push({i, j});
                     dist[i][j]=0;
                 }
             }
          }
          if (q.empty() || (int)q.size() == n * m) {
        return -1;
          }
           int ans=0;
           while (!q.empty()){
            int x = q. front().first;
            int y = q.front().second;
            q.pop();
             for ( int k=0; k < 4 ; k++){
                 int newi = x + dx[k];
                 int newj = y + dy[k];
                  if (newi >= 0 && newi < n && newj >= 0 && newj < m && dist[newi][newj] == -1) {
                    dist[newi][newj] = dist[x][y] + 1;
                    ans = max( ans, dist[newi][newj]);
                    q.push({newi, newj});
                }
            }
        }
        return ans;
    }
};