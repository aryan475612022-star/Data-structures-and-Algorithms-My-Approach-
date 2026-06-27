class Solution {
public:
    bool isPowerOfFour(int n) {
         if(n<=0){
            return 0;
        }
        if(n==1){
            return 1;
        }
        
        int rem;
        int flag=0;
        while(n>1){
            rem=n%4;
            
            if(rem!=0){
                flag=1;
            }
            n=n/4;
           
        }
        return (flag==0);
    }
};
