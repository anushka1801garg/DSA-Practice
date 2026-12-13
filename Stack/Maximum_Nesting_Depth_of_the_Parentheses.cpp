/*
Problem: Maximum Nesting Depth of the Parentheses
LeetCode: 1614
Link: https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/

Approach:
- Use a stack to keep track of the currently open parentheses.
- Traverse the string character by character.
- When an opening parenthesis `(` is found, push it into the stack.
- Update `ans` with the maximum size of the stack, which represents the current nesting depth.
- When a closing parenthesis `)` is found, pop the corresponding opening parenthesis.
- Return the maximum depth found.

Time Complexity: O(n)
Space Complexity: O(n)
*/


#include<stack>
#include<string>
using namespace std;

class Solution {
    public:
        int maxDepth(string s) {
            int ans = 0;
    
            stack<char> st;
            for (char c : s) {
                if (c == '(') {
                    st.push(c);
                    ans = max(ans, (int)st.size());
                } else if (c == ')') {
                    st.pop();
                }  
                
            }
            
            return ans;
        }
    };