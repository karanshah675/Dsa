class Solution {
public:
    bool checkPerfectNumber(int num) {
        long sum=0;
        for(int i=1;i*i<=num;i++){
            if(num%i==0 && i!=num){
                sum+=i;
            }
            if(num%(num/i)==0  && (num/i)!=num ){
                sum+=num/i;
            }
        }
        return sum==num?true:false;
    }
};
