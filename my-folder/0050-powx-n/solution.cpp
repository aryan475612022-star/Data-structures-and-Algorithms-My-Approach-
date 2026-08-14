class Solution {
public:
    double myPow(double x, int n) {
        long long N=n;
         if(n<0){
            x=1/x;
           N =-N;
        }
        
        if(N==0){
            return 1;
            

        }
       
        double new_pow=myPow(x,N/2);
        if(N%2==0 && N!=0){
           
            return new_pow*new_pow;
           
        }
        
        else{
           
            
           return  new_pow*new_pow*x;
          
        }

    
    return {};
    }
};
