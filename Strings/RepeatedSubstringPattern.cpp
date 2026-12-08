// Problem: Repeated Substring Pattern
// LeetCode: https://leetcode.com/problems/repeated-substring-pattern/
// Time Complexity: O(n)
// Space Complexity: O(n)

class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string doubled = s + s;
        doubled = doubled.substr(1, doubled.length() - 2);

        return doubled.find(s) != string::npos;
    }
};
