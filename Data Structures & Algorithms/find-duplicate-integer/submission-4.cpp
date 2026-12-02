class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size()-1;
        // vector[i] <= n
        // 1 repeated
        // n biggest
        std::unordered_set<int> set;
        for(int num : nums) {
            if(set.count(num))
                return num;
            set.insert(num);
        }
        return -1;
    }
};
