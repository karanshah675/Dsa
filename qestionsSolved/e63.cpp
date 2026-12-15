class Solution {
public:
    string reverseOnlyLetters(string s) {
        string temp=s;
        int j=s.size()-1;
        // for(int i=s.size()-1;i>=0;i--){
        //     char ch = temp[s.size()-i-1];
        //     if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')){
        //         temp[s.size()-i-1]=s[i];
        //     }else{
        //         continue;
        //     }
        // }
        int i=0;
        while(i<s.size() && j>=0){
            char ch = temp[j];
             char ch2 = s[i];
            if(!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))){
                j--;
                continue;
            }
            if(!((ch2 >= 'a' && ch2 <= 'z') || (ch2 >= 'A' && ch2 <= 'Z'))){
                i++;
                continue;
            }
             
            s[i]=temp[j];
            j--;
            i++;
        }
        return s;
    }
};
