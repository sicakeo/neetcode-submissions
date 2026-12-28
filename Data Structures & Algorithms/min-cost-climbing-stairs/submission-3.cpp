class Solution {
private:
    vector<int> cache;

    int minCost(int i, vector<int>& cost) {
        if(i >= cost.size()) return 0;
        if(cache[i] == -1)
            cache[i] = cost[i] + min(minCost(i+1, cost), minCost(i+2, cost));
        return cache[i];
    }

public:
    int minCostClimbingStairs(vector<int>& cost) {
        
        int n = cost.size();
        cache.assign(n, -1);
        return min(minCost(0, cost), minCost(1, cost));
    }

    
};
