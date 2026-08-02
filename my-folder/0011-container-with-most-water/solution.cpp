class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int right=std::size(height)-1;
        int ar_max=INT_MIN;
        int curr_area;
        while(left<right){
          
             curr_area=(right-left)*std::min(height[left],height[right]);
            if(curr_area>ar_max){
               ar_max=curr_area;
            }
            if(height[left]<=height[right]){
                left++;
            }
            else right--;


         


        }
        return ar_max;
    }
};
