class Solution {
public:

    bool isSafe(int row, int col, vector<vector<char>> &board, int value){
        for(int i = 0; i <9; i++){
            if(board[row][i] == value){
                return false;
            }

            if(board[i][col] == value){
                return false;
            }

            if(board[3*(row/3) + i/3][3*(col/3) + i%3] == value){
                return false;
            }
        }
        return true;
    }

    bool solve(vector<vector<char>> &board){
        int n = board.size();

        for(int row = 0; row < n; row++){
            for(int col = 0; col < n; col++){
                if(board[row][col] != '.'){
                    char val = board[row][col];
                    board[row][col] = '.';
                    if(!isSafe(row,col,board,val)){
                        return false;
                    }
                    board[row][col] = val;
                    
                }
            }
        }
        return true;

    }
    bool isValidSudoku(vector<vector<char>>& board) {

        return solve(board);
    }
};