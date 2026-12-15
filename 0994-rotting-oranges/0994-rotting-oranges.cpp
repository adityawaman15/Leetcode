class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int dx[4] = {0,0,1,-1};
        int dy[4] = {1,-1,0,0};

        int m = grid.size(), n = grid[0].size();
        int time = 0,totalOrg = 0, count = 0;
        queue<pair<int,int>>q;

        for(int i = 0; i < m;i++){
            for(int j = 0; j < n;j++ ){
            if(grid[i][j] != 0) totalOrg++;
            if(grid[i][j] == 2) q.push({i,j});
            }
        }

        while(!q.empty()){
            int k = q.size();
            count += k;
            while(k--){
                int x = q.front().first, y = q.front().second;
                q.pop();

                for(int i =0; i< 4;i++){
                    int nx = x + dx[i], ny = y + dy[i];
                    if(nx < 0 || ny < 0 || nx >= m || ny >= n) continue;
                    if(grid[nx][ny]==1) {
                        grid[nx][ny] = 2;
                        q.push({nx,ny});
                    }
                }
            }

            if(!q.empty())time += 1;
        }

        if(count == totalOrg)return time;

        return -1;
        
    }
};