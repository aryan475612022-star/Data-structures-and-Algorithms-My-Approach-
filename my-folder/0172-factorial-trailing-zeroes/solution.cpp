class Solution {
public:
    int expinprime(int n,int p){
        int sum=0;
        int i=2;
        int a=floor(n/p);
       while(a!=0){
        sum=sum+a;
       a=n/pow(p,i);
        i++;
        
       }// Exponent in prime in n!= [n/p]+[n/p^2]+[n/p^3]........ and so on
       return sum;
    }
    int trailingZeroes(int n) {


       int a= expinprime(n,2);
       int b=expinprime(n,5);
       if(a>=b){
        return b;
       }
      else return a;


    }
};
