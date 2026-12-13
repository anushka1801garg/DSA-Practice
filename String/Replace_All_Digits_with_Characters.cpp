/*
Problem: Replace All Digits with Characters
LeetCode: 1844
Link: https://leetcode.com/problems/replace-all-digits-with-characters/

Approach:
- Traverse the string character by character.
- Check whether the current index is odd.
- For every odd index, take the previous character and store it in `ch`.
- Convert the current digit character into an integer by subtracting '0'.
- Increment `ch` by the digit value.
- Replace the current digit with the resulting character.
- Return the modified string.

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include<string>
using namespace std;

class Solution {
    public:
        string replaceDigits(string s) {
            for(int i=0;i<s.length();i++){
                if(i%2!=0){
                    char ch=s[i-1];
                    for(int j=0;j<s[i]-'0';j++){
                        ch++;
                    }
                    s[i]=ch;  
                }
            }
            return s;
        }
    };