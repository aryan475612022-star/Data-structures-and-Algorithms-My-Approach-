class Solution {
public:
    int numofdivisors(int n){
        if(n==1){
            return 1;
        }
        long long i=1;
        long long cnt=0;
        while(i*i<=n){
            if(n%i==0){
                if(i!=n/i){
                    cnt+=2;
                }
                else cnt++;
            }
        i++;

        }
        return cnt;
    }
    long sumofdiv(int n){
        if(n==1){
            return 1;
        }
        long long i=1;
        long long sum=0;
        while(i*i<=n){
            if(n%i==0){
                if(i!=n/i){
                    sum+=i+n/i;
                }
                else sum+=i;
            }
            i++;
        }
        return sum;
    }
    int sumFourDivisors(vector<int>& nums) {
        long long add=0;
        long lenght=nums.size();
        for(int i=0;i<lenght;i++){
            if(numofdivisors(nums[i])==4){
                add+=sumofdiv(nums[i]);
            }
        }
        return add;
        
    }
};
