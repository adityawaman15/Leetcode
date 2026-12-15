class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int total = n*m;

        int dx[4] = {0,0,1,-1};
        int dy[4] = {1,-1,0,0};

        queue<pair<int,int>> q;
        vector<vector<bool>> visited (m,vector<bool> (n,0));
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n;j++){
                if(mat[i][j] == 0){
                    q.push({i,j});
                }
            }
        }

        int dist = 0;

        while(!q.empty()){

            int zeroes = q.size();
            while(zeroes--){
                int x = q.front().first;
                int y = q.front().second;

                q.pop();

                if(mat[x][y] != 0){
                    mat[x][y] = dist;
                }

                for(int i = 0; i <4 ;i++){
                    int newx = x + dx[i];
                    int newy = y + dy[i];

                    if(newx < 0 || newy < 0 || newx>= m || newy >= n || visited[newx][newy] ){
                        continue;
                    }

                    q.push({newx,newy});
                    visited[newx][newy] = 1;
                }
            }
            if(!q.empty()){
                dist++;
            }
        }

        return mat;

        

    }
};

























