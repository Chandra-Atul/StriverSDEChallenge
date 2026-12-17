class Solution {
public:
    bool dfs(int node, int col, vector<vector<int>>&graph, vector<int>&color){
        color[node] = col;

        for(auto adjNode: graph[node]){
            if(color[adjNode] == -1){
                if(dfs(adjNode, !col, graph, color) == false) return false;
            }else if(color[adjNode] == color[node]) return false;
        }

        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int>color(n, -1);
        for(int i=0;i<n;i++){
            if(color[i] == -1){
                color[i] = 0;
                if(dfs(i, 0, graph, color) == false)   return false;
            }
        }

        return true;
    }
};