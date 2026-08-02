class Solution {
public:
    void sortColors(vector<int>& nums) {
        int size=std::size(nums);
     int low=0;
     int mid=0;
     int high=size-1;   
     while(mid<=high){
        if(nums[mid]==0){
            swap(nums[low],nums[mid]);
            mid++;
            low++;
        }
        else if(nums[mid]==1){
            mid++;
        }
        else{
            swap(nums[mid],nums[high]);
            high--;
          
        }

     }
    
    }
};
