class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return dfs(0, nums, dp);
    }

    int dfs(int i, vector<int>& nums, vector<int>& dp) {
        if(i>=nums.size()) {
            return 0;
        }

        if(dp[i] == -1) {
            dp[i]= max(nums[i] + dfs(i+2, nums, dp), dfs(i+1, nums, dp));
        }

        return dp[i];
    }
};
