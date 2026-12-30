class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> res;
        unordered_map<string, vector<string>> map;
        for(string str : strs) {
            string sorted = str;
            std::sort(sorted.begin(), sorted.end());
            map[sorted].push_back(str);
        }

        for(auto p : map) {
            res.push_back(p.second);
        }

        return res;
    }
};
