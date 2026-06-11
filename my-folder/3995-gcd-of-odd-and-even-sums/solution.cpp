class Solution {
public:
    int gcd(int a,int b){
        if(b==0){
            return a;
        }
        return gcd(b,a%b);
    }
    int gcdOfOddEvenSums(int n) {
        long long sumOdd=0;
        long long sumEven=0;
        for(int i=1;i<=n;i++){

            sumOdd=sumOdd+(2*i-1);
            sumEven=sumEven+2*i;
        }
        int d=gcd(sumOdd,sumEven);
        return d;



    }
};
