class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> res;
        unordered_map<string, vector<string>> str_map;

        for(string str : strs) {
            vector<int> freq(26, 0);

            for(char c : str) {
                freq[c - 'a']++;
            }

            string key = "";
            for(int num : freq) {
                key+=  "." + to_string(num);
            }

            str_map[key].push_back(str);  
        }

        for(auto p : str_map) {
            res.push_back(p.second);
        }

        return res;
    }
};
