class Solution {
public:
    int ways(int i,int j,vector<vector<int>>& dp,int m,int n,vector<vector<int>>& grid){
        if(i == 0 && j == 0) return grid[i][j];
        if(i < 0 || j < 0) return INT_MAX;
        
        if(dp[i][j] != -1) return dp[i][j];

        return dp[i][j] = grid[i][j] + min(ways(i - 1,j,dp,m,n,grid),ways(i,j - 1,dp,m,n,grid));
    }

    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>dp(n,vector(m,-1));
        return ways(n - 1,m - 1,dp,m,n,grid);
    }
};