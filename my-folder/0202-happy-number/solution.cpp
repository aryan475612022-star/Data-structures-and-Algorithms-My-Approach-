class Solution {
public:
    bool isHappy(int n) {
        int flag=0;
        int digit;
        int sum=0;
        while(n>0){
            digit=n%10;
            sum+=digit*digit;
            n/=10;
            

            
            if(n==0){
                if(sum==1){
                    flag=1;
                    break;

                }
                else if(sum==4){
                    break;
                }
                else n=sum;
                    sum=0;
                

            }
           




        }
        return (flag==1);
    }
   /* If any number we compute sum of squares and it reaches to a point when the sum of squares becomes equal to 4 then it loops and loops from there and is never a happy number !! 
Take 11 for instance ( I will say 1^2 +1^2 for example as sos (11) [sos is the sum of square function]
sos(11)=2;
sos(2)=4;
sos(4)=16;
sos(16)=37;
sos(37)=58;
sos(58)=89;
sos(89)=145;
sos(145)=42;
sos(42)=20;
sos(20)=4 thus will loop from here .
We can prove that any number if its sum of squares converge to 4 , it will not be a happy number by induction principle from 1 to 10
*/



};
