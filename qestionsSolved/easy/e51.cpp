class Solution {
public:
    int reverseDegree(string s) {
        int prod = 0;
        int strIndex=1;
        for(auto i : s){
            int index = -(i - 'z' - 1);
            prod+=strIndex*index;
            strIndex++;
        }
        return prod;
    }
};
