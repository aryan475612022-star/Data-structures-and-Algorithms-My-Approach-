class Solution {
public:
    bool isUgly(int n) {
          if(n<=0){
            return 0;
        }
        if(n==1){
            return 1;
        }
       for(int i=2;i<=5;i++){
        if(i==4){
            continue;
        }
        while(n%i==0 && n>0){
            n/=i;
        }
       }
       if(n!=1){
        return 0;
       }
       else return 1;
    }
};
