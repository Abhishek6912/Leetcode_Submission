// Problem: Maximum Substrings With Distinct Start
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-substrings-with-distinct-start/
// Solved on: 2026-12-24T16:54:27.236Z

class Solution {
public:
    int maxDistinct(string s) {
        int len=s.length();
        unordered_map<char,int> m;
        
        for(int i=0;i<len;i++){
            m[s[i]]++;
        }

        int count=0;

        for(auto &val: m){
            if(m[val.first]>=1) count++;
        }

        return count;
    }
};