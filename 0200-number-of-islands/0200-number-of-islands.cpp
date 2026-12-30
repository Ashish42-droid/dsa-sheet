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


/*
   MISTAKES TO REMEMBER (NUMBER OF ISLANDS - DFS):

   1. Always check if the grid is empty before accessing
      grid[0].size(), otherwise it can cause runtime errors.

   2. Initialize the visited matrix properly:
      vector<vector<bool>> vis(n, vector<bool>(m, false));

   3. Use separate variables i and j in nested loops.
      Outer loop -> rows (n)
      Inner loop -> columns (m).

   4. Direction arrays must contain exactly 4 correct
      movements for up, down, left and right:
      x[] = {-1, 1, 0, 0};
      y[] = {0, 0, -1, 1};

   5. Do not write 0-1 thinking it represents two
      separate array elements. It evaluates to -1.

   6. Always check array boundaries using AND (&&):
      i >= 0 && i < n && j >= 0 && j < m.
      Use >= 0, not > 0, because index 0 is valid.

   7. The valid() function must have bool return type,
      because it returns true or false.

   8. Since grid is vector<vector<char>>, compare
      grid[i][j] with character '1', NOT integer 1.

   9. Always pass visited matrix by reference (&)
      so all recursive DFS calls share the same matrix.

  10. Mark a cell visited BEFORE exploring its neighbours
      to prevent repeated visits and infinite recursion.

  11. Check valid(row, col, n, m) BEFORE accessing
      grid[row][col] or vis[row][col].

  12. Use the correct grid variable in recursive calls.
      Do not use an undefined variable like 'a'.

  13. Increment island count (res++) only after starting
      DFS from an unvisited land cell. One complete DFS
      traversal represents one connected island.

  14. Return res from numIslands(), not an empty return.

  KEY CONCEPT:
  Every unvisited '1' starts a new DFS traversal.
  DFS marks all connected land cells as visited.
  Therefore, each connected component is counted once.
*/
