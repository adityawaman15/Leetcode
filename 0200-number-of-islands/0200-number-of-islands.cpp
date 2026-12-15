class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int dx[4] = {0,0,1,-1};
        int dy[4] = {1,-1,0,0};

        queue<pair<int,int>> q;

        vector<vector<bool>> visited(m, vector<bool>(n,0));

        int island = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(grid[i][j] == '1' && !visited[i][j]){

                    q.push({i,j});
                    island++;

                    visited[i][j] = 1;

                    while(!q.empty()){

                        int x = q.front().first;
                        int y = q.front().second;

                        q.pop();

                        for(int k = 0; k < 4; k++){

                            int newx = x + dx[k];
                            int newy = y + dy[k];

                            if(newx < 0 || newy < 0 ||
                               newx >= m || newy >= n ||
                               grid[newx][newy] == '0' ||
                               visited[newx][newy]){
                                continue;
                            }

                            q.push({newx,newy});
                            visited[newx][newy] = 1;
                        }
                    }
                }
            }
        }

        return island;
    }
};