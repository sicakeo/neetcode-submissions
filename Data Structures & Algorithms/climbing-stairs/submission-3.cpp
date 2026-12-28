class Solution {

public:
    int climbStairs(int n) {
        if(n<=1) return 1;
        vector<int> cache(n+1);
        cache[1] = 1;
        cache[2] = 2;

        int prev1 = cache[1];
        int prev2 = cache[2];
        
        for(int i = 3; i <= n; i++) {
            cache[i] = prev1 + prev2;
            prev1 = prev2;
            prev2 = cache[i];
        }

        return cache[n];
    }

   
};
