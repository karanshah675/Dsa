class Solution {
public:
    int bulbSwitch(int n) {
        //perfect squars below n will always on
        int count=0;
        for(int i=1;i*i<=n;i++){
            count++;
        }
        return count;
    }
};
