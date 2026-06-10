class Solution {
public:
    int rev(int x){
    long long rev,digit;
        while(x!=0){
            

            digit=x%10;
            rev=rev*10+digit;
            
            x=x/10;

            
        }
        if(rev>INT_MAX || rev<INT_MIN){
            return 0;
        } 
        else 
        return rev;
    }
    bool isPalindrome(int x) {
        if(x<0){
            return 0;
        }
        else if (x==rev(x)){
            return 1;
        }
        else return 0;
    }
};
