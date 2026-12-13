class Solution {
public:
    bool solve(int target,int i,vector<int>& nums,vector<vector<int>>& dp){
        if(target == 0) return true;
        if(i >= nums.size()) return false;

        if(dp[i][target] != -1) return dp[i][target];

        bool take = false;
        if(target >= nums[i]){
            take = solve(target - nums[i],i + 1,nums,dp);
        }
        bool notTake = solve(target,i + 1,nums,dp);

        return dp[i][target] = take || notTake;
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int S = accumulate(begin(nums),end(nums),0);
        if(S % 2 != 0) return false;

        int target = S / 2;
        vector<vector<int>>dp(n,vector<int>(target + 1,-1));
        return solve(target,0,nums,dp);
    }
};