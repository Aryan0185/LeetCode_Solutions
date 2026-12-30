class Solution {
public:
    void dfs(int r,int c,int src,vector<vector<int>>& image,int color){
        int n=image.size(),m=image[0].size();
        if(r<0 || c<0 || r>=n || c>=m || image[r][c]!=src)return;
        image[r][c]=color;
        dfs(r+1,c,src,image,color);
        dfs(r-1,c,src,image,color);
        dfs(r,c+1,src,image,color);
        dfs(r,c-1,src,image,color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
       int src=image[sr][sc];
       if(src==color) return image;
       dfs(sr,sc,src,image,color);
        return image;
    }
};