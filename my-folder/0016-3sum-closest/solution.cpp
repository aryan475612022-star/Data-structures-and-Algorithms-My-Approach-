class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int max_diff=INT_MAX;
        int result_sum=nums[0]+nums[1]+nums[2];    
       
        int size=std::size(nums);
        for(int i=0;i<size;i++){
            int left=i+1;
            int right=size-1;
            while(left<right){
                int sum=nums[i]+nums[left]+nums[right];  // Current iteration sum,will be useful
               
               int diff=std::abs(sum-target);    // Difference too check the closeness from target
               if(diff<max_diff){
                max_diff=diff;     // max dif is set high , if we get a lower difference from each iteration, we just replace them and get the new lowest diff . 
                result_sum=sum;  // This is the sum of the current iteration, its saved to be the sum corresponding to the lowest difference which we are trying to reach . 

               }// In this way we try to reach lowest difference and sum corresponding to lowest diff

                if(sum==target){
                    return sum;
                }
                else if(sum>target){
                    
                    right--;
                }
                else left++;
            }
        }
        return result_sum;
    }
};
