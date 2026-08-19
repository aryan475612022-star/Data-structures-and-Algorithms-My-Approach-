class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int high=0;
        int low=0;
        int sum=0;
        int len_min=INT_MAX;
        int size=nums.size();
        int sumofarray=0;
        for(int i=0;i<size;i++){
            sumofarray+=nums[i];
        }
        while(high<size){
            sum+=nums[high];
            while(sum>=target){
                int lenght=high-low+1;
               if(lenght<len_min){
                len_min=lenght;
               } 
               sum-=nums[low];
               low++;
            }
            high++;
        }
        if(sumofarray<target){
            return 0;
        }
        else return len_min;
    }
};
