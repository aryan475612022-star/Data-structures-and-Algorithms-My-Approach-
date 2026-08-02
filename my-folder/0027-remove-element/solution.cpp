class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int left=0;
        int right=std::size(nums)-1;
        if (nums.empty()) return 0;
        while(left<=right){
            if(nums[right]==val){
                right--;
                continue;
            }
            if(nums[left]==val){
                swap(nums[left],nums[right]);
                left++;
                
            }
            else left++;
        }
        return left;

    }
};
