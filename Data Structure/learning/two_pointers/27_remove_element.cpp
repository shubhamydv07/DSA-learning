// Problem: 27. Remmove Element (Easy)
// Link: https://leetcode.com/problems/remove-element/
// Pattern: Two Pointers
// Time Complexity: O(N) - each element is checked at most once (either i increments or n decrements)
// Space Complexity: O(1) - modified in-place with no extra data structures

#include <vector>

using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        int n = nums.size();
        
        while (i < n) {
            if (nums[i] == val) {
                nums[i] = nums[n - 1];
                n--;
            } else {
                i++;
            }
        }
        
        return n;
    }
};