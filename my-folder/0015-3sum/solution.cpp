class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>result;
        int size=std::size(nums);
        for(int i=0;i<size;i++){
            if(i>=1 && nums[i]==nums[i-1]){
                continue;
            }
                
            
            int left=i+1;
            int right=size-1;
            while(left<right){
            if(nums[left]+nums[right]==-nums[i]){
                result.push_back({nums[left],nums[right],nums[i]});
                left++;
                right--;
             while(left<right && nums[left]==nums[left-1]){
                left++;
            }
            while(left<right && nums[right]==nums[right+1]){
                right--;
            }
            }
                
            
            
            else if(nums[left]+nums[right]>-nums[i]){
                right--;
            }
            else left++;
            }
            
          
            
            
        }
        return result;
    }
};
