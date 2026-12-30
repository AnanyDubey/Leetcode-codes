class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        int cols = 0;
        vector<int> hori(n, 0);
        vector<int> leftupp(2*n-1, 0);
        vector<int> rightupp(2*n-1, 0);
        f(n, board, ans, cols, hori, leftupp, rightupp);
        return ans;
    }


    void f(int n, vector<string> &board, vector<vector<string>> &ans, int cols, vector<int>&hori, vector<int>&leftupp, vector<int>&rightupp){
        if(cols==n){
            ans.push_back(board);return;
        }
        for(int row = 0; row < n; row++){
            
            if(hori[row] == 0 && leftupp[row + cols] == 0  && rightupp[n-1 + cols - row] ==  0){
                 board[row][cols] = 'Q'; 
                 hori[row] = 1; 
                 leftupp[row+cols] = 1; 
                 rightupp[n-1 + cols - row] = 1;
            
            
            f(n, board, ans, cols+1, hori, leftupp, rightupp);
            board[row][cols] = '.';
            hori[row] = 0;
            leftupp[row+cols] = 0;
            rightupp[n -1 + cols - row] = 0;
            }
        }

    }
};