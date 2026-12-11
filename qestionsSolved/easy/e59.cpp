class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int minNum = INT_MAX;
        int maxNum = INT_MIN;
        for(auto i : nums){
            minNum=min(minNum,i);
            maxNum=max(maxNum,i);
        }
        int newMin = minNum+k;
        int newMax = maxNum-k;
        if(newMax-newMin<0){
            return 0;
        }
        return newMax-newMin;
    }
};
