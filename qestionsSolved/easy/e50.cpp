class Solution {
public:
    int digitSum(int n) {
        int sum = 0;
        while (n != 0) {
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }
    int smallestIndex(vector<int>& nums) {
        int minIndex = INT_MAX;
        for (int i = 0; i < nums.size(); i++) {
            if (i == digitSum(nums[i])) {
                minIndex = min(i, minIndex);
            }
        }
        return minIndex == INT_MAX ? -1 : minIndex;
    }
};
