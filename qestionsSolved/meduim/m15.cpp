 class Solution {
public:
    int compress(vector<char>& chars) {
      
        char str;
        int index=0;
        for(int i=0;i<chars.size();i++){
            str=chars[i];
            int count=0;
            while(i<chars.size() && chars[i]==str){
                count++;
                i++;
            }
            if(count==1){
                chars[index++]=str;
            }else{
                chars[index++]=str;
                for(char j : to_string(count)){
                    chars[index++]=j;
                }
            }
            i--;
        }
        chars.resize(index);
        return chars.size();
    }
};
