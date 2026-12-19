// Problem: String Compression
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/string-compression/
// Solved on: 2026-12-19T17:38:21.104Z

class Solution {
public:
    int compress(vector<char>& chars) {
        int len = chars.size();
        string s;

        char x = chars[0];
        int count=1;

        for(int i=1;i<len;i++){
            if(chars[i]==x) count++;

            else if(chars[i]!=x){
                if(count<=1){
                    s+=x;
                    x=chars[i];
                }


                else{
                    s+=x;
                    if(count<10){
                        s+=to_string(count);
                        x=chars[i];
                    }

                    else{
                        string temp;
                        while(count!=0){
                            int digit=count%10;
                            temp+=to_string(digit);
                            count/=10;
                        }
                        reverse(temp.begin(),temp.end());
                        s+=temp;
                        x=chars[i];
                    }

                    count=1;
                }
            }
        }
                    s+=x;
                     if(count>1 && count<10){
                        s+=to_string(count);
                    }

                    else if(count>=10){
                        string temp;
                        while(count!=0){
                            int digit=count%10;
                            temp+=to_string(digit);
                            count/=10;
                        }
                        reverse(temp.begin(),temp.end());
                        s+=temp;
                    }

                for(int i=0;i<s.size();i++){
                    chars[i]=s[i];
                }

        return s.size();
    }
};