class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> cache(n);
        return dfs(0, n, nums, cache);
    }

    int dfs(int i, int n, vector<int>& nums, vector<int>& cache) {
        if(i>=n) return 0;

        if(cache[i] == 0)
            cache[i] = max(nums[i] + dfs(i+2, n, nums, cache), dfs(i+1, n, nums, cache));
        return cache[i];
    }
};
