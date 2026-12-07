class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int minNum = INT_MAX;
        int maxNum = INT_MIN;
        vector<int> vc;
        for (auto i : nums) {
            maxNum = max(maxNum, i);
            minNum = min(minNum, i);
        }
        int require = maxNum - minNum;
        if (require == nums.size() - 2) {
            return {};
        }
        for (int i = 1; i <= require; i++) {
            if (find(nums.begin(), nums.end(), minNum + i) == nums.end()) {
                vc.push_back(minNum + i);
            }
        }
        return vc;
    }
};
