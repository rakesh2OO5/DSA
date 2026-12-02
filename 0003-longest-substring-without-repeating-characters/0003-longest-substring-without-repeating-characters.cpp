#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // Stores the last seen index of each ASCII character (initialized to -1)
        vector<int> lastIndex(128, -1);
        
        int maxLength = 0;
        int left = 0;

        for (int right = 0; right < s.length(); ++right) {
            char currentChar = s[right];
            
            // If the character was seen inside the current window, jump 'left' past it
            if (lastIndex[currentChar] >= left) {
                left = lastIndex[currentChar] + 1;
            }
            
            // Update the last seen index of the current character
            lastIndex[currentChar] = right;
            
            // Calculate current window length and update maxLength
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};
