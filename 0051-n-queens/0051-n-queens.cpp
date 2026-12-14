class Solution {
public:

    bool isSafe(int row, int col, vector<string>&ans, int n){
        int x = row;
        int y = col;
        
        //check for same row
        while(y>=0) {
            if(ans[x][y] == 'Q'){
                return false;
            }
            y--;
        }
        
         x = row;
         y = col;
        
        //check for diagonal 
        while(x>=0 && y>=0){
            if(ans[x][y] == 'Q'){
                return false;
            }
            y--;
            x--;
        }
        
         x = row;
         y = col;
        
        
        while(x < n && y>=0){
            if(ans[x][y] == 'Q'){
                return false;
            }
            x++;
            y--;
            
        }
        
        return true;
        
        
    }
    void solve(int col, vector<string> &ans, int n,vector<vector<string>> &final){
        //base case
        if(col == n){
            final.push_back(ans);
            return;
        }
        
        //solve 1 case and rest recurssion will take care
        
        for(int row = 0; row < n; row++){
            if(isSafe(row,col,ans,n)){
                //if placing ueen is safe

                ans[row][col] = 'Q';
                solve(col + 1, ans,n,final);
                //backtrack
                ans[row][col] = '.';
                
            }
        }
        
    }

    vector<vector<string>> solveNQueens(int n) {
       
        
        string h = "";
        for(int i = 0; i < n;i++){
            h = h + '.';
        }
        vector<string> ans (n,h);
        vector<vector<string>> final;
        solve(0,ans,n,final);
        return final;
        
    }
};