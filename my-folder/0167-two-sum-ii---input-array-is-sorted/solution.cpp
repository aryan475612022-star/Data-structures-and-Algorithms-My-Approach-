class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int j=std::size(numbers)-1;
        vector <int> v(2,0);
        while(i<j){
            if(numbers[i]+numbers[j]==target){
               v[0]=i+1;
               v[1]=j+1;   
               break;         }
            else if(numbers[i]+numbers[j]>target){
                j--;
            }
            else i++;
        }
        return v;



    }
};
