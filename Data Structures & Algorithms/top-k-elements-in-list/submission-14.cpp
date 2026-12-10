class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int,int> freq;
        std::vector<int> res;
        std::priority_queue<pair<int, int>> pq;
        for(int num : nums){
            freq[num]++;
        }
        
        for(auto& p : freq) {
            std::pair<int,int> newPair(p.second, p.first);
            pq.push(newPair);
        }

        while (!pq.empty() && k > 0) {
            res.push_back(pq.top().second);
            pq.pop();
            k--;
        }
        return res;
    }
};
