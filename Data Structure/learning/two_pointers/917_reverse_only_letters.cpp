// Problem: 917. Reverse Only Letters (Easy)
// Link: https://leetcode.com/problems/reverse-only-letters/
// Pattern: Two Pointers
// Time Complexity: O(N) - each character is visited at most once
// Space Complexity: O(1) auxiliary space (in-place swaps on parameter s)

#include <cctype>   // for isalpha
#include <string>   // for string
#include <utility>  // for swap

using namespace std;

class Solution {
public:
    string reverseOnlyLetters(string s) {
        int left = 0;
        int right = static_cast<int>(s.length()) - 1;

        while (left < right) {
            if (!isalpha(static_cast<unsigned char>(s[left]))) {
                left++;
            } else if (!isalpha(static_cast<unsigned char>(s[right]))) {
                right--;
            } else {
                swap(s[left], s[right]);
                left++;
                right--;
            }
        }

        return s;
    }
};
