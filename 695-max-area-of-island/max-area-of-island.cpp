class Solution {
public:
int dfs ( int i, int j, vector < vector < int >> & grid){
     int n= grid.size();
     int m= grid[0].size();
     if( i < 0 || j < 0 || i >= n || j >= m  || grid[i][j] == 0)
     return 0;
     grid[i][j] =0;
     int left = dfs( i, j-1, grid);
     int right = dfs( i, j+1, grid);
    int up =dfs( i-1, j, grid);
    int down = dfs( i+1, j, grid);
     return 1 + left + right + up+ down;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
         int n= grid.size();
     int m= grid[0].size();
        int ans=0;
         for ( int i = 0; i< n ; i++){
            for ( int j=0; j< m; j++){
                if ( grid[i][j] == 1){
                     int area = dfs ( i, j ,grid);
                      ans= max( ans, area);
                }
            }
         }
          return ans;
    }
};