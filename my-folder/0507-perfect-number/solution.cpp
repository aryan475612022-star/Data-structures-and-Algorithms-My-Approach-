class Solution {
public:
    bool checkPerfectNumber(int num) {
        long long sum=0;
        long long i=1;
        if(num==1){
            return 0;
        }
        while(i*i<=num){
            if(num%i==0){
                if(num/i!=i && i!=1){
                    sum+=i+num/i;
                }
                else sum+=i;
            }
            i++;
        }
        return (sum==num);
    }
};
