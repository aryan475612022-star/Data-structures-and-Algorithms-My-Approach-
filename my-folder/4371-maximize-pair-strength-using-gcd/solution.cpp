class Solution {
public:
   Solution() {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
    }
   
    
    long long maxPairStrength(vector<int>& nums) {
        long long max_strenght=LLONG_MIN;
        long long strenght;
       
        long long target;
        long long square_gcd;
        
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                target=(long long)nums[i]*nums[j];
                square_gcd=(long long) gcd(nums[i],nums[j]);
                
                strenght=(long long)target/(square_gcd*square_gcd);
                
                if(strenght>max_strenght){
                    max_strenght=strenght;
                }
        }
    }
    return max_strenght;
    }
};
