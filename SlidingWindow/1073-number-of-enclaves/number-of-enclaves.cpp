class Solution {
public:
  
    void dfs(int row, int col, vector<vector<int>>&v, vector<vector<int>>&vis)
    {
        int n = v.size(), m = v[0].size();

        vis[row][col] = 1;
        int dRow[] = {0, -1, 1, 0};
        int dCol[] = {1, 0, 0, -1};

        for(int i=0;i<4;i++){
            int nRow = row + dRow[i];
            int nCol = col + dCol[i];

            if(nRow>=0 && nRow<n && nCol>=0 && nCol<m && vis[nRow][nCol] == 0 && v[nRow][nCol] == 1){
                dfs(nRow, nCol, v, vis);
            }
        }
    }
    int numEnclaves(vector<vector<int>>& v) {
        int n = v.size(), m = v[0].size();

        vector<vector<int>>vis(n,vector<int>(m, 0));


        for(int i=0;i<m;i++){
            if(v[0][i] == 1){
                dfs(0, i, v, vis);
            }
            if(v[n-1][i] == 1){
                dfs(n-1, i, v, vis);
            }
        }

        for(int i=0;i<n;i++){
            if(v[i][0] == 1){
                dfs(i, 0, v, vis);
            }
            if(v[i][m-1] == 1){
                dfs(i, m-1, v, vis);
            }
        }

       
        int cnt = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j] == 0 && v[i][j] == 1)  cnt++;
            }
        }

        return cnt;
    }
};