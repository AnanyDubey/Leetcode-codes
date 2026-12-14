class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        int row = 0;
        f(n, board, ans, row);
        return ans;
    }

    void f(int n, vector<string> &board, vector<vector<string>> &ans, int row){
        if(row == n){
            ans.push_back(board); return ;
        }
        
            for(int cols = 0; cols < n; cols++){
                if(isSafe(n, row, cols, board)){
                    board[row][cols] = 'Q';
                    f(n, board, ans, row+1);
                    board[row][cols] = '.';
                }

            }

        
    };

bool isSafe(int n, int row, int cols, vector<string>& board) {

    for (int i = row - 1; i >= 0; i--) {

        // Check same column
        if (board[i][cols] == 'Q')
            return false;

        // Check upper-left diagonal
        int leftCol = cols - (row - i);
        if (leftCol >= 0 && board[i][leftCol] == 'Q')
            return false;

        // Check upper-right diagonal
        int rightCol = cols + (row - i);
        if (rightCol < n && board[i][rightCol] == 'Q')
            return false;
    }

    return true;
}


};