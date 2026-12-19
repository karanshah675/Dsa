class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        //approach: putting all words in temp string and check temp ans s are equal

        string temp;
        int j = 0;
        for (auto i : words) {
            if (j >= s.size()) {//adding only required words otherwise result always be false
            //ex: s=nsd words=["nsd,nsd"] if we add all words in temp it will give false but we only add first three letters
                break;
            }
            j += i.size();
            temp += i;
        }
        return temp==s?true:false;
    }
};
