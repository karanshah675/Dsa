class Solution {
public:
    int sumCounts(vector<int>& nums) {
        long sum=0;
        for(int i=0;i<nums.size()-1;i++){
            set<int> st;
            st.insert(nums[i]);
            for(int j=i+1;j<nums.size();j++){
                st.insert(nums[j]);
                sum+=st.size()*st.size();
            }
        }
        sum+=nums.size();
        return sum;
    }
};
