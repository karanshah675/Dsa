class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int ans = 0;
        for (auto i : words) {
            int count = 0;
            string temp = chars;
            for (auto j : i) {
                for (int k = 0; k < temp.size(); k++) {

                    if (temp[k] == j) {
                        count++;
                        temp.erase(k, 1);
                        break;
                    }
                }
            }
            if (count == i.size()) {
                ans += i.size();
            }
        }
        return ans;
    }
};
