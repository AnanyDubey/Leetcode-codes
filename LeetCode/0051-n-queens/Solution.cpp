class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n);
        string s(n, '.');
        for(int i = 0; i < n; i++){
            board[i] = s;
        }
        vector<int> leftRow(n,0), upperDiagonal(2*n -1,0), lowerDiagonal(2*n-1,0);

        f(0, ans, board, n, leftRow, upperDiagonal, lowerDiagonal);
        return ans;
    }
    void f(int cols, vector<vector<string>> &ans, vector<string> &board, int n, vector<int> &leftRow, vector<int> &upperDiagonal, vector<int> &lowerDiagonal){

        if(cols == n){
            ans.push_back(board); return;
        }

        for(int rows = 0; rows < n; rows++){
            if(leftRow[rows]== 0 && upperDiagonal[n - 1 + cols - rows]== 0 && lowerDiagonal[rows + cols]== 0){
                board[rows][cols] = 'Q';
                leftRow[rows] = 1;
                upperDiagonal[n - 1 + cols - rows] = 1;
                lowerDiagonal[rows + cols] = 1;
                f(cols + 1, ans, board, n, leftRow, upperDiagonal, lowerDiagonal);
                board[rows][cols] = '.';
                leftRow[rows] = 0;
                upperDiagonal[n - 1 + cols - rows] = 0;
                lowerDiagonal[rows + cols] = 0;
            }
        }
    }
};