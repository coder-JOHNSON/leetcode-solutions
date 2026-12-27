class Solution {
public:
    int m;
    int n;

    void dfs(int i, int j, vector<vector<char>>& board){
        if(i < 0 || j < 0 || i >= m || j >= n) return;

        if(board[i][j] != 'O') return;

        board[i][j] = '#';

        dfs(i - 1, j, board);
        dfs(i + 1, j, board);
        dfs(i, j - 1, board);
        dfs(i, j + 1, board);
    }

    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();

        //First and last column
        for(int i = 0; i < m; i++){
            if(board[i][0] == 'O') dfs(i, 0, board);

            if(board[i][n - 1] == 'O') dfs(i, n - 1, board);
        }

        //First and last row
        for(int j = 0; j < n; j++){
            if(board[0][j] == 'O') dfs(0, j, board);

            if(board[m - 1][j] == 'O') dfs(m - 1, j, board);
        }

        //Converting remaining O to X
        // Restoring safe cells from # to O
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == 'O') board[i][j] = 'X';

                else if(board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};