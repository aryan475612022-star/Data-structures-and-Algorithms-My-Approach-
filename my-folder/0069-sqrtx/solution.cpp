class Solution {
public:
    int mySqrt(int x) {
        if(x<0 || x>INT_MAX){
            return 0;
        }
        int temp;
        for(long long i=0;i*i<=x;i++){
            temp=i;
        }
        return temp;
        
    }
};
