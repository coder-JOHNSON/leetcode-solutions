class Solution {
public:
    bool solve(vector<int>& nums,int i,int x,vector<vector<int>>& dp){
        if(x == 0) return true;
        if(i >= nums.size()) return false;

        if(dp[i][x] != -1) return dp[i][x];

        bool take = false;

        if(x >= nums[i]){
            take = solve(nums,i + 1,x - nums[i],dp);
        }
        bool notTake = solve(nums,i + 1,x,dp);

        return dp[i][x] = notTake || take;
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int S = accumulate(nums.begin(),nums.end(),0);
        if(S % 2 != 0) return false;
        int x = S / 2;

        vector<vector<int>>dp(n,vector<int>(x + 1,-1));
        return solve(nums,0,x,dp);
    }
};