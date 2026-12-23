// Problem: Restore Finishing Order
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/restore-finishing-order/
// Solved on: 2026-12-23T16:58:31.680Z

class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        int len1  = order.size();
        int len2 =  friends.size();

        unordered_map<int,int> m;
        vector<int> arr;

        for(int i=0;i<len2;i++){
            m[friends[i]]++;
        }

        for(int i=0;i<len1;i++){
            if(m[order[i]]==1) arr.push_back(order[i]);
        }

        return arr;
    }
};