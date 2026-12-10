class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int,int> freq;
        std::vector<int> res;
        for(int num : nums){
            freq[num]++;
        }
        std::vector<std::pair<int,int>> vec(freq.begin(), freq.end());
        std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second > b.second; 
        });

        for(int i = 0; i < k; i++) {
            res.push_back(vec[i].first);
        }

        return res;
    }
};
