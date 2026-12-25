#include <vector>
#include <algorithm>
#include <cmath>

class Solution {
public:
    int threeSumClosest(std::vector<int>& nums, int target) {
        int n = nums.size();
        // Sort the array to use the two-pointer technique
        std::sort(nums.begin(), nums.end());
        
        // Initialize closestSum with the first three elements to avoid integer overflow
        int closestSum = nums[0] + nums[1] + nums[2];
        
        for (int i = 0; i < n - 2; ++i) {
            // Optional optimization: skip duplicate fixed elements
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            
            int left = i + 1;
            int right = n - 1;
            
            while (left < right) {
                int currentSum = nums[i] + nums[left] + nums[right];
                
                // Exact match found; distance is 0, so return immediately
                if (currentSum == target) {
                    return currentSum;
                }
                
                // Update closestSum if the current triplet is closer to target
                if (std::abs(target - currentSum) < std::abs(target - closestSum)) {
                    closestSum = currentSum;
                }
                
                // Adjust pointers based on comparison with target
                if (currentSum < target) {
                    ++left;  // Need a larger sum
                } else {
                    --right; // Need a smaller sum
                }
            }
        }
        
        return closestSum;
    }
};
