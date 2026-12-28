class Solution {

public:
    int climbStairs(int n) {
        vector<int> cache(n);

        return dfs(0, n, cache);
    }

    int dfs(int i, int n, vector<int>& cache) {
        if(i>=n) return i==n;

        if(cache[i] == 0) 
            cache[i] = dfs(i+1, n, cache) + dfs(i+2, n, cache);
        return cache[i];
    }
};
