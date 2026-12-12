/*
Problem: Maximum Product of Two Elements
LeetCode: Contest Problem
Link: Not confirmed

Approach:
- Initialize `ans` to store the maximum absolute value in the array.
- Traverse the array and find the element with the maximum absolute value.
- Store its index in `idx`.
- Traverse the array again to find the second-largest absolute value.
- Make sure the second element has a different index from the first element.
- Multiply the two maximum absolute values and multiply the result by 100000.
- Return the final product.

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include<vector>
#include<iostream>
using namespace std;

class Solution {
    public:
        long long maxProduct(vector<int>& nums) {
            long long ans=LLONG_MIN;
            long long idx;
            for(long long i=0;i<nums.size();i++){
                if(abs(nums[i])>ans){
                    ans=abs(nums[i]);
                    idx=i;
                }
            }
            long long ans2=LLONG_MIN;
            for(long long i=0;i<nums.size();i++){
                if(abs(nums[i])>ans2 && abs(nums[i])<=ans && i !=idx) ans2=abs(nums[i]);
            }
            return ans*ans2*100000;
        }
    };