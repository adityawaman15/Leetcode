class Solution {


public:

    bool isSafe(int x, int y, vector<vector<bool>> &visited,bool &ans, string &word, string path, int &m, int &n,int index, vector<vector<char>>& board) {

        
        if((x >= 0 && x < m) && (y>= 0 && y < n) && visited[x][y] != 1 && (board[x][y]== word[index])){

            return true;
        }
        return false;

    }
    void solve(int x, int y, vector<vector<bool>> &visited, bool &ans, string &word, string path, int &m, int &n,int index,vector<vector<char>> &board){
        if( ans || index == word.size() -1){
            ans = true;
            return;
        }

        //4 movement
    
    //Down
    if(isSafe(x+1,y,visited,ans,word,path
    ,m,n,index+1,board)){
        visited[x][y] = 1;
       
        solve(x+1,y,visited,ans,word,path + word[index + 1],m,n,index+1,board);
        visited[x][y] = 0;
        
    }
    
    //Left
    if(isSafe(x,y-1,visited,ans,word,path,m,n,index+1,board)){
        visited[x][y] = 1;
        solve(x,y-1,visited,ans,word,path+ word[index + 1],m,n,index+1,board);
        visited[x][y] = 0;
        
    }
    
    //Right
    if(isSafe(x,y+1,visited,ans,word,path,m,n,index+1,board)){
        visited[x][y] = 1;
        solve(x,y+1,visited,ans,word,path + word[index + 1],m,n,index+1,board);
        visited[x][y] = 0;
        
    }
    
    //Up
    if(isSafe(x-1,y,visited,ans,word,path,m,n,index+1,board)){
        visited[x][y] = 1;
        solve(x-1,y,visited,ans,word,path + word[index + 1],m,n,index+1,board);
        visited[x][y] = 0;
    }
        
    }
    
    bool exist(vector<vector<char>>& board, string word) {

        vector<vector<bool>> visited (board.size(), vector<bool> (board[0].size(),0));
        string path = "";
        int m = board.size();
        int n = board[0].size();
        bool ans = false;

        for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
        if(board[i][j] == word[0]){
            solve(i,j,visited,ans,word,path,m,n,0,board);
        }
    }
}
        return ans;


        
    }
};