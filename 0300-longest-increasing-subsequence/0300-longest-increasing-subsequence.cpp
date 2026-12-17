class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> sorted;

        for(int i = 0; i < nums.size(); i++){
            // just greater than or equal to nums[i]
            auto it = lower_bound(begin(sorted),end(sorted),nums[i]);

            if(it == end(sorted)){
                sorted.push_back(nums[i]); // greatest : so insert it
            }
            else{
                *it = nums[i]; // replace with nums[i]
            }
        }
        return sorted.size();
    }
};