class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        for(int i=0;i<nums.size();i++){
            int maxNum=INT_MIN;
            int minNum=INT_MAX;
            for(int j=i;j<nums.size();j++){
                maxNum=max(nums[j],maxNum);
                minNum=min(nums[j],minNum);
               ans+=(maxNum-minNum);
            }
        }
        return ans;
    }
};
