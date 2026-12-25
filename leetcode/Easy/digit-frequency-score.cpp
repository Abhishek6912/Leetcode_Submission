// Problem: Digit Frequency Score
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/digit-frequency-score/
// Solved on: 2026-12-25T17:50:05.260Z

class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int> m;

        while(n!=0){
            int digit = n%10;
            m[digit]++;
            n/=10;
        }

        int sum=0;
        for(auto &val: m){
           if(val.first>0) sum+=val.first*val.second;
        }

        return sum;

    }
};