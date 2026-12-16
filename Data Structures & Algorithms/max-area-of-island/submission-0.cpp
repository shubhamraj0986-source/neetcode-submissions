class Solution {
public:
    int dfs(int row,int col, vector<vector<int>>&vis,vector<vector<int>>&grid){
        int m = grid.size();
        int n = grid[0].size();
        int drow[] = {-1,0,1,0};
        int dcol[] = {0,1,0,-1};
        vis[row][col] = 1;
        int area = 1;
        for(int i =0;i<4;i++){
            int nrow = row+drow[i];
            int ncol = col+dcol[i];
            if(nrow<0 && nrow>=m && ncol<0 && ncol>=n && grid[nrow][ncol]==0){
            return 0;
        }
            if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && grid[nrow][ncol]==1 && vis[nrow][ncol]!=1){
                area += dfs(nrow,ncol,vis,grid);
            }
        }
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        vector<vector<int>>vis(m,vector<int>(n,0));
        for(int i =0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(vis[i][j]==0 && grid[i][j]==1){
                   int area = dfs(i,j,vis,grid);
                   ans = max(ans,area);
                }
            }
        }
        return ans;
    }
};
