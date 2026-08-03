class Solution {
public:
    int countPrimes(int n) {
        int is_prime[n+1];              //Deliberately declare n+1 array so that indexes can get compensated
        int cnt_prime=0;
        for(int i=2;i<=n-1;i++){
            is_prime[i]=1;                //Sieve of Eratoshthenese algorithm
        }
        for(int i=2;i*i<=n-1;i++){
            if(is_prime[i]==1){
                for(int j=i*i;j<=n-1;j+=i){
                    is_prime[j]=0;
                }
            }
        }

        for(int i=2;i<=n-1;i++){
            if(is_prime[i]==1){         // Just count which array boxes have 1 in them i.e prime
                cnt_prime++;
            }
        }
        return cnt_prime;
    }
};
