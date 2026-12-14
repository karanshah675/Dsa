class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int> mp;
        int ans = -1;
        for(auto i : arr){
            mp[i]++;
        }
        for(auto i : mp){
            if(i.first == i.second){
                ans =  max(i.first,ans);
            }
        }
        return ans;
    }
};
