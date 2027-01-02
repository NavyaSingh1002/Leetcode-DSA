class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid[0].size(), n=grid.size();
        queue<pair<int, int>> q;
        int fresh=0;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++)
                if(grid[i][j]==2)
                    q.push({i, j});
                else if(grid[i][j]==1)
                    fresh++;
        }

        int time=0;
        int checkRow[]={-1, 0, 1, 0};
        int checkCol[]={0, 1, 0, -1};
        while(!q.empty()) {
            int size=q.size();
            bool rotten=false;
            for(int i=0; i<size; i++) {
                int row=q.front().first;
                int col=q.front().second;
                q.pop();
                //adjacent cells
                for(int i=0; i<4; i++) {
                    int nrow=row+checkRow[i];
                    int ncol=col+checkCol[i];
                    if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1) {
                        grid[nrow][ncol]=2;
                        fresh--;
                        q.push({nrow, ncol});
                        rotten=true;
                    }
                }
            }
            if(rotten)
                time++;
        }
        if(fresh==0)
            return time;
        return -1;
    }   
};