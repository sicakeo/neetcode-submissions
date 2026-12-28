class Solution {
private:
    // Minimum cost to reach index >= n starting at step i (including cost[i]).
    // Recurrence: dp(i) = cost[i] + min(dp(i + 1), dp(i + 2)).
    int minCost(int i, const vector<int>& cost, vector<int>& cache) {
        int n = static_cast<int>(cost.size());
        if (i >= n) return 0;

        if (cache[i] == -1) {
            cache[i] = cost[i] + min(
                minCost(i + 1, cost, cache),
                minCost(i + 2, cost, cache)
            );
        }
        return cache[i];
    }

public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = static_cast<int>(cost.size());
        vector<int> cache(n, -1);
        return min(minCost(0, cost, cache), minCost(1, cost, cache));
    }
};
