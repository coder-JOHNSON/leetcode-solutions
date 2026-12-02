class Solution {
public:
    int ways(int i, int j,vector<vector<int>>& dp){
        if(i < 0 || j < 0) return 0;
        if(i + j == 0) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        return dp[i][j] = ways(i - 1,j,dp) + ways(i,j - 1,dp);
    }

    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector(n,-1));
        return ways(m - 1,n - 1,dp);
    }
};