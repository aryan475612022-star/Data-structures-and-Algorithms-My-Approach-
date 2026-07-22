class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum=0;
        int i=1;
        while(i*i<=num){
            if(num==1){
                return 0;
            }
            
            if(num%i==0){
                if(i==1){
                    sum+=1;
                }
                else if(i!=num/i){
                    sum+=i+num/i;
                }
                else sum+=i;

                
                
            }
            i++;


        }
        return(sum==num);
    }
};
