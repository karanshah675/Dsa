class Solution {
public:
    bool checkDivisibility(int n) {
        long sum=0;
        long prod=1;
        int temp = n;
        while(n!=0){
            sum+=n%10;
            prod*=n%10;
            n/=10;
        }
        long ans=prod+sum;
        if(temp%ans==0){
            return true;
        }
        return false;
    }
};
