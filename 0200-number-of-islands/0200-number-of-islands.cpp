class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
      int n= grid.size();
      int m= grid[0].size();
      int res=0;
      int i,j;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
       
         for (i=0;i<n;i++){
         for (j=0;j<m;j++){
         if (grid[i][j] == '1' && vis[i][j]==false){
            dfs(grid,n,m,i,j,vis);
            res++;
         }}}

         return res;
    }
    bool valid(int i ,int j, int n,int m){
        return (i>=0 && i<n &&j>=0 && j<m);
    }
    void dfs(vector<vector<char>> &grid, int n, int m, int i,int j,vector<vector<bool>> &vis){
        vis[i][j]=true;
      
         int x[4] = {-1, 1, 0, 0};
         int y[4] = {0, 0, -1, 1}; 
        for (int k=0;k<4;k++){
            int row = i+x[k];
            int col = j+y[k];
            if (valid(row,col,n,m) && grid[row][col]=='1' && vis[row][col]==false){
                   dfs(grid,n,m,row,col,vis);
            }
        }
        return;
    }
};