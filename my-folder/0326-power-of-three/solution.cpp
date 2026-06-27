class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0){
            return 0;
        }
        if(n==1){
            return 1;
        }
        
        int rem;
        int flag=0;
        while(n>1){
            rem=n%3;
            
            if(rem!=0){
                flag=1;
            }
            n=n/3;
           
        }
        return (flag==0); 
    }
};
