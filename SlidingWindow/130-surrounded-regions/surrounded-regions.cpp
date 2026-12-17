class Solution {
public:
    void solve(vector<vector<char>>& v) {
        int n = v.size(), m = v[0].size();

        vector<vector<int>>vis(n, vector<int>(m, 0));

        queue<pair<int, int>>q;

        // upper edge
        for(int i=0;i<m;i++){
            if(v[0][i] == 'O'){
                q.push({0, i});
                vis[0][i] = 1;
            }
        }


        // right side edge
        for(int i=0;i<n;i++){
            if(v[i][0] == 'O'){
                q.push({i, 0});
                vis[i][0] = 1;
            }
        }

        // left side edge
        for(int i=0;i<n;i++){
            if(v[i][m-1] == 'O'){
                q.push({i, m-1});
                vis[i][m-1] = 1;
            }
        }

        // lower edge
        for(int i=0;i<m;i++){
            if(v[n-1][i] == 'O'){
                q.push({n-1, i});
                vis[n-1][i] = 1;
            }
        }

        int drow[] = {0, -1, 1, 0};
        int dcol[] = {1, 0, 0, -1};

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            v[row][col] = 'P';

            q.pop();

            for(int i=0;i<4;i++){
                int nRow = row + drow[i];
                int nCol = col + dcol[i];

                if(nRow>=0 && nCol>=0 && nRow<n && nCol<m && v[nRow][nCol] == 'O' && vis[nRow][nCol] == 0){
                    vis[nRow][nCol] = 1;
                    q.push({nRow, nCol});
                }
            }
            
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(v[i][j] == 'P'){
                    v[i][j] = 'O';
                }else{
                    v[i][j] = 'X';
                }
            }
        }


    }
};