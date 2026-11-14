class Solution {
public:

    void dfs(int node, vector<vector<int>>& list, vector<int>& vis) {
        vis[node]=1;
        for(auto it: list[node]) {
            if(!vis[it])
                dfs(it, list, vis);
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int V=isConnected.size();
        vector<vector<int>> list(V);
        for(int i=0; i<V; i++) {
            for(int j=0; j<V; j++) {
                if(isConnected[i][j]==1 && i!=j) {
                    list[i].push_back(j);
                }
            }
        }
        vector<int> vis(V, 0);
        int c=0;
        for(int i=0; i<V; i++) {
            if(!vis[i]) {
                c++;
                dfs(i, list, vis);
            }
        }
        return c;
    }
};