class Solution {
public:
    
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        int dx[4] = {0,0,-1,1};        
        int dy[4] = {1,-1,0,0};

        queue <pair<int,int>> q;
        int level = 0;
        
        vector<vector<int>> indegree(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                 for(int h = 0; h <4; h++){
                    int newx = i+ dx[h];
                    int newy = j + dy[h];

                    if( newx>= 0 && newy >= 0 && newx < m && newy < n && matrix[newx][newy] > matrix[i][j]){
                        indegree[newx][newy]++;
                    }
                }
            }
        }

        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (indegree[i][j] == 0) {
                    q.push(make_pair(i, j));
                }
            }
        }

        
                
            while(!q.empty()){
            
                
                int k = q.size();

                
                while(k--){
                pair<int,int> front = q.front();
                q.pop();
                int x = front.first;
                int y = front.second;

                for(int i = 0; i <4; i++){
                    int newx = x+ dx[i];
                    int newy = y + dy[i];

                    if( newx>= 0 && newy >= 0 && newx < m && newy < n && matrix[newx][newy] > matrix[x][y]){
                        indegree[newx][newy]--;
                        if(indegree[newx][newy] == 0){
                            q.push({newx,newy});
                        }
                    }
                
                }}
                

                level++;
            }
            
        
        

        return level;
    }
};