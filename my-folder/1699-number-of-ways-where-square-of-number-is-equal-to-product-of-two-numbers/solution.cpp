    class Solution {
public:
    int count_ways(vector<int>& num1, vector<int>& num2) {
        sort(num2.begin(), num2.end());
        int ans = 0; // Accumulate all triplets here
        
        for (int i = 0; i < num1.size(); i++) {
            long long target = (long long)num1[i] * num1[i]; // Cast before multiplication
            
            // Re-initialize pointers for each element in num1
            int left = 0;
            int right = num2.size() - 1;
            
            while (left < right) {
                long long prod = (long long)num2[left] * num2[right];
                
                if (target < prod) {
                    right--;
                } 
                else if (target > prod) {
                    left++;
                } 
                else {
                    if (num2[left] == num2[right]) {
                        int cnt = right - left + 1;
                        ans += cnt * (cnt - 1) / 2; // Add to overall count, don't return!
                        break; // Move to next num1 element
                    } 
                    else { // Added missing braces here
                        int cntleft = 1;
                        int cntright = 1;
                        
                        while (left < right && num2[left + 1] == num2[left]) {
                            left++;
                            cntleft++;
                        }
                        while (left < right && num2[right] == num2[right - 1]) {
                            cntright++;
                            right--;
                        }
                        
                        ans += cntright * cntleft; // Accumulate count
                        left++;
                        right--;
                    }
                }
            }
        }
        return ans; // Return accumulated total
    }

    int numTriplets(vector<int>& nums1, vector<int>& nums2) {
        return count_ways(nums1, nums2) + count_ways(nums2, nums1);
    }
};
