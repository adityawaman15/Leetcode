class Solution {
public:

    bool solve(int row, int col, vector<vector<int>>& matrix){
        unordered_map<int,bool> visited;
        int n = matrix.size();

        for(int i = 0; i < n; i++){
            visited[matrix[row][i]] = 1;
        }

        if(visited.size() != n){
            return false;
        }

        unordered_map<int,bool> vis;
        
        for(int i = 0; i < n; i++){
            vis[matrix[i][col]] = 1;
        }

        if(vis.size() != n){
            return false;
        }

        return true;
    }
    bool checkValid(vector<vector<int>>& matrix) {

        for(int i = 0; i < matrix.size();i++){
        if(!solve(i,i,matrix)){
            return false;
        }
        }

        return true;

    }
};