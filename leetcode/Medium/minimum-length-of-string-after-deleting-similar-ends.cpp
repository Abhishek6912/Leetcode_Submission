// Problem: Minimum Length of String After Deleting Similar Ends
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/minimum-length-of-string-after-deleting-similar-ends/
// Solved on: 2026-12-20T13:55:46.076Z

class Solution {
public:
    int minimumLength(string s) {
        int len = s.length();
        int i=0;
        int j=len-1;

        int count=0;

        while(i<j){
            if(s[i]==s[j]){
                while(i+1<j && s[i+1]==s[j]){
                    i++;
                    count++;
                }

                while(j-1>i && s[j-1]==s[i]){
                    j--;
                    count++;
                }

                i++;
                j--;
                count+=2;
            }

            else break;
        }

        return len-count;
    }
};