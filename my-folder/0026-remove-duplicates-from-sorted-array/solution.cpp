class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0;
        int j=1;
        int size=std::size(nums);
        while(j<size){
            if(nums[j]==nums[j-1]){
                j++;
                continue;
            }
            else nums[i+1]=nums[j];
            i++;
            j++;
        }
        
        return i+1;
    }
};
