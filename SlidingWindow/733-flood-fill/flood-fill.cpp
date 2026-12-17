class Solution {
public:
    void dfs(vector<vector<int>>&image, vector<vector<int>>&vis, int row, int col, int color, int color2 )
    {
        vis[row][col] = 1;
        image[row][col] = color;

        int drow[] = {0, -1, 1, 0};
        int dcol[] = {1, 0, 0, -1};

        for(int i=0;i<4;i++){
            int nRow = row + drow[i];
            int nCol = col + dcol[i];

            if(nRow>=0 && nRow<image.size() && nCol>=0 && nCol<image[0].size() && vis[nRow][nCol] == -1 && image[nRow][nCol] == color2 ){
                dfs(image, vis, nRow, nCol, color, color2);
            }
        }

    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size(), m = image[0].size();

        vector<vector<int>>vis(n, vector<int>(m, -1));

        if(vis[sr][sc] != color)    dfs(image, vis, sr, sc, color, image[sr][sc]);

        return image;
    }
};