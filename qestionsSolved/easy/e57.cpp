class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
      int find2=1;
      for(int i=1;i<=101;i++){
        if(find(nums.begin(),nums.end(),k*i)==nums.end()){
            find2=k*i;
            break;
        }
      }
      return find2;
    }
};
