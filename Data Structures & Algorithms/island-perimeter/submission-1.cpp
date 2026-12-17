class Solution {
public:
    int dfs(int i,int j,vector<vector<int>>& grid){
        int n=grid.size();
        int m=grid[0].size();
        if(i<0 || i>=n || j<0 || j>=m || grid[i][j]==0){
            return 1 ;
        }
        if(grid[i][j]==-1){
            return 0;
        }
        grid[i][j]=-1;
        return dfs(i+1,j,grid)
        +dfs(i,j+1,grid)
        +dfs(i-1,j,grid)
        +dfs(i,j-1,grid);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n=grid.size();
        int m= grid[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                   return dfs(i,j,grid);
                }
            }
        }
        return 0;
    }
};