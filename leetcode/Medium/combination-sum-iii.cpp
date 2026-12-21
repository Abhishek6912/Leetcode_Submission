// Problem: Combination Sum III
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/combination-sum-iii/
// Solved on: 2026-12-21T12:11:29.561Z

class Solution {
public:
    void findval(int k,int n,int sum,int val,vector<int> arr,vector<vector<int>> &fin){
        if(sum==n && k==0){
            fin.push_back(arr);
            return;
        }

        if(sum>n || k==0) return;

        for(int i=val;i<10;i++){
            arr.push_back(i);
            findval(k-1,n,sum+i,i+1,arr,fin);
            arr.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> fin;
        vector<int> arr;
        int sum=0;
        int val=1;

        findval(k,n,sum,val,arr,fin);

        return fin;

    }
};