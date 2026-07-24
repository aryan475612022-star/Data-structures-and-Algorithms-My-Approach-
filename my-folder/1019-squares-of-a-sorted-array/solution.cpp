class Solution {
public:

    vector<int> sortedSquares(vector<int>& nums) {
      int size=  std::size(nums);
        for(int i=0;i<size;i++){
            nums[i]=nums[i]*nums[i];
        }
        sort(nums.begin(),nums.end());
        return nums;
    }
       
};
