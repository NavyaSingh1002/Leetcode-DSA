class Solution {
public:

    void dfs(vector<vector<int>>& image, int r, int c, int oldColor, int color) {
        if(r<0 || r>=image.size() || c<0 || c>=image[0].size())
            return ;
        if(image[r][c]!=oldColor)
            return ;
        image[r][c]=color;
        dfs(image, r-1, c, oldColor, color);
        dfs(image, r+1, c, oldColor, color);
        dfs(image, r, c+1, oldColor, color);
        dfs(image, r, c-1, oldColor, color);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int oldColor=image[sr][sc];
        if(oldColor==color)
            return image;
        dfs(image, sr, sc, oldColor, color);;
        return image;
    }
};