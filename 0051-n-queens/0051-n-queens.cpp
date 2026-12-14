class Solution {
public:

    bool isSafe(int row, int col, vector<vector<bool>> &board, int n){
        int x = row;
        int y = col;
        
        //check for same row
        while(y>=0) {
            if(board[x][y] == 1){
                return false;
            }
            y--;
        }
        
         x = row;
         y = col;
        
        //check for diagonal 
        while(x>=0 && y>=0){
            if(board[x][y] == 1){
                return false;
            }
            y--;
            x--;
        }
        
         x = row;
         y = col;
        
        
        while(x < n && y>=0){
            if(board[x][y] == 1){
                return false;
            }
            x++;
            y--;
            
        }
        
        return true;
        
        
    }
    void solve(int col, vector<string> &ans, vector<vector<bool>> &board, int n,vector<vector<string>> &final){
        //base case
        if(col == n){
            final.push_back(ans);
            return;
        }
        
        //solve 1 case and rest recurssion will take care
        
        for(int row = 0; row < n; row++){
            if(isSafe(row,col,board,n)){
                //if placing ueen is safe
                board[row][col] = 1;
                ans[row][col] = 'Q';
                solve(col + 1, ans,board,n,final);
                //backtrack
                board[row][col] = 0;
                ans[row][col] = '.';
                
            }
        }
        
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<bool>> board(n,vector<bool> (n,0));
        
        string h = "";
        for(int i = 0; i < n;i++){
            h = h + '.';
        }
        vector<string> ans (n,h);
        vector<vector<string>> final;
        solve(0,ans,board,n,final);
        return final;
        
    }
};