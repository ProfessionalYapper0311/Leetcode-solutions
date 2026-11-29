class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hp; // number -> index
        for (int i = 0; i < nums.size(); i++) {
            int comp = target - nums[i];
            if (hp.find(comp) != hp.end())
                return {i, hp[comp]}; // where is the comp and the current i
            // not found
            hp[nums[i]] = i; // store it there, populating the map
        }
        return {};
    }
};