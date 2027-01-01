// Problem: 136. Single Number (Easy)
// Link: https://leetcode.com/problems/single-number/
// Pattern: Bit Manipulation (XOR)
// Time Complexity: O(N) - single pass through the array
// Space Complexity: O(1) auxiliary space

#include <vector>

using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for (int val : nums) {
            ans ^= val;
        }
        return ans;
    }
};
