// class Solution {
// public:
//     int t[101];
//     int solve(vector<int>& nums,int i,int n){
//         if(i >= n) return 0;

//         if(t[i] != -1) return t[i];

//         int steal = nums[i] + solve(nums,i + 2, n);
//         int skip  = solve(nums,i + 1,n);

//         return t[i] = max(steal,skip);
//     }

//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         memset(t,-1,sizeof(t));
//         return solve(nums,0,n);
//     }
// };






// class Solution {
// public:
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         if(n == 1) return nums[0];

//         vector<int>t(n + 1,-1);

//         t[0] = 0;
//         t[1] = nums[0];
        
//         for(int i = 2; i <= n; i++){
//             int steal = t[i - 2] + nums[i - 1];
//             int skip = t[i - 1];
            
//             t[i] = max(steal,skip);
//         }
//         return t[n];
//     }
// };










class Solution {
public:
    int solve(vector<int>& dp,vector<int>& nums,int n,int i){
        if(i >= n) return 0;

        if(dp[i] != -1) return dp[i];

        int steal = nums[i] + solve(dp,nums,n,i + 2);
        int skip = solve(dp,nums,n,i + 1);

        return dp[i] = max(steal,skip);
    }

    int rob(vector<int>& nums) {
    int n = nums.size();
    vector<int> dp(n + 1,-1);
    return solve(dp,nums,n,0);  
    }
};