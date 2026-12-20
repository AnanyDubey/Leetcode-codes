class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        vector<vector<char>> ans;
        f( board);
        //return ans;
    }

    bool f(vector<vector<char>> &board){
        for(int row = 0; row < 9; row ++){
            for(int col = 0; col <9 ; col++){
                if(board[row][col] == '.'){
                    for(int i = 1; i <=9; i++){
                        if(isSafe(row, col, board, i)){
                            board[row][col] = i + '0';
                            if(f(board)){ 
                                return true;
                            }
                            else{
                                board[row][col] = '.';
                            }
                        }
                    }
                return false;
                }
                //return true;
            }
        }
    return true;
    }
    bool isSafe(int row, int col, vector<vector<char>> &board, int i ){
        int startrow = (row/3) * 3, startcol = (col/3) * 3;
        for(int z = startrow; z <= startrow + 2; z++){
                for(int j = startcol; j <= startcol + 2; j++){
                    if(board[z][j] == i + '0') return false;
                }
            }
        for(int j = 0; j < 9; j++){
            if(board[row][j] == i + '0')  return false;
            if(board[j][col] == i + '0') return false;
        }
        return true;
    }
};