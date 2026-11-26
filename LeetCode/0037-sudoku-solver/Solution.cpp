class Solution {

public:
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
        //return board;
    }

    bool solve(vector<vector<char>> &board){
        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if(board[i][j]== '.'){
                    for(char c = '1'; c <= '9'; c++){
                        if(isSafe(i, j, board, c)){
                            board[i][j] = c;
                            if(solve(board)==true){
                                return true;
                            }
                            board[i][j] = '.';
                            
                                                
                        }
                    }
                    return false; 
                }
            }
        }
        
        return true;
    }
    bool isSafe(int i, int j, vector<vector<char>> &board, char c){
        for(int z = 0; z < 9; z++){
            if(board[i][z] == c) return false;
            if(board[z][j] == c) return false;
            if(board[3 * (i/3) + z/3][3 * (j/3) + z%3] == c) return false;
            
        }
        return true;
    }




};