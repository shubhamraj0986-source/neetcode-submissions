class Solution {
public:
    
    void dfs(int row,int col, vector<vector<int>>&vis,vector<vector<char>>&grid){
        int m = grid.size();
        int n = grid[0].size();
        int drow[] = {-1,0,1,0};
        int dcol[] = {0,1,0,-1};
        vis[row][col] = 1;
        for(int i =0;i<4;i++){
            int nrow = row+drow[i];
            int ncol = col+dcol[i];
            if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && grid[nrow][ncol]=='1' && vis[nrow][ncol]!=1){
                dfs(nrow,ncol,vis,grid);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        vector<vector<int>>vis(m,vector<int>(n,0));
        for(int i =0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(vis[i][j]==0 && grid[i][j]=='1'){
                    dfs(i,j,vis,grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};
