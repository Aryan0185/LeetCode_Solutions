class Solution {
    void dfs(int r,int c,vector<vector<int>>& g){
        int n=g.size(),m=g[0].size();
        if(r<0 || c<0 || r>=n || c>=m || g[r][c]!=1)return ;
        g[r][c]=0;
        dfs(r+1,c,g);
        dfs(r-1,c,g);
        dfs(r,c+1,g);
        dfs(r,c-1,g);
    }
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        for(int i=0;i<n;i++){
            if(grid[i][0]==1) dfs(i,0,grid);
            if(grid[i][m-1]==1)dfs(i,m-1,grid);
        }
        for(int j=0;j<m;j++){
            if(grid[0][j]==1) dfs(0,j,grid);
            if(grid[n-1][j]==1)dfs(n-1,j,grid);
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};