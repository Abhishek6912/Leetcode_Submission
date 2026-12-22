// Problem: Reverse String
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/reverse-string/
// Solved on: 2026-12-22T17:25:00.826Z

class Solution {
public:
    void reverseString(vector<char>& s) {
        int len = s.size();

        int j=len-1;

        for(int i=0;i<j;i++){
            swap(s[i],s[j]);
            j--;
        }
    }
};