// Problem: Successful Pairs of Spells and Potions
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/successful-pairs-of-spells-and-potions/
// Solved on: 2026-12-26T12:33:15.039Z

class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        int n = spells.size();
        int m = potions.size();

        sort(potions.begin(),potions.end());

        vector<int> arr;

        for(int i=0;i<n;i++){
            int low=0;
            int high=m-1;
            while(low<=high){
                int mid = low+(high-low)/2;
                long long prod = (long long)spells[i]*(long long)potions[mid];

                if(prod>=success) high=mid-1;

                else low=mid+1;
            }

            arr.push_back(m-high-1);
        }

        return arr;
    }
};