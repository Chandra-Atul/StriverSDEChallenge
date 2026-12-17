class Solution {
public:
  

    int numEnclaves(vector<vector<int>>& v) {
        int n = v.size(), m = v[0].size();

        vector<vector<int>>vis(n,vector<int>(m, 0));

        queue<pair<int, int>>q;

        for(int i=0;i<m;i++){
            if(v[0][i] == 1){
                q.push({0, i});
                vis[0][i] = 1;
            }
            if(v[n-1][i] == 1){
                q.push({n-1, i});
                vis[n-1][i] = 1;
            }
        }

        for(int i=0;i<n;i++){
            if(v[i][0] == 1){
                 q.push({i, 0});
                    vis[i][0] = 1;
            }
            if(v[i][m-1] == 1){
                q.push({i, m-1});
                vis[i][m-1] = 1;
            }
        }

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            int drow[] = {0, -1, 1, 0};
            int dcol[] = {1, 0, 0, -1};

            for(int i=0;i<4;i++){
                int nRow = row + drow[i];
                int nCol = col + dcol[i];
                if(nRow>=0 && nRow<n && nCol>=0 && nCol<m && vis[nRow][nCol] == 0 && v[nRow][nCol] == 1){
                    vis[nRow][nCol] = 1;
                    q.push({nRow, nCol});
                }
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