class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // k: rate (bananas/h)
        // h: hours
        // piles[i]
        // if piles[i] < k, may finish
        // but can not eat from another in same hour
        // k x hours <= h
        int maxSpeed = piles[0]; // max posible speed

        for(int num : piles) {
            if(num > maxSpeed)
                maxSpeed = num;
        }

        int minSpeed = maxSpeed;
        int l = 1, r = maxSpeed;

        while(l <= r) {
            int speed = (l+r)/2;
            long long hour = 0;
            for(int num : piles) {
                hour += (num + speed - 1) / speed;
            }

            if(hour <= h){
                minSpeed = std::min(speed, minSpeed);
                r = speed - 1;
            }
            else if(hour > h)
                l = speed + 1;
            else
                break;
            
        }
        
        return minSpeed;
    }
};
