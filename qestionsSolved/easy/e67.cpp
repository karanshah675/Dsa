class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(auto i : bulbs){
            mp[i]++;
        }
        vector<int> vc;
        for(auto i : mp){
            if(i.second%2!=0){
                vc.push_back(i.first);
            }
        }
        return vc;
    }
};
