/*
Problem: Array Change
LeetCode: 2295
Link: https://leetcode.com/problems/replace-elements-in-an-array/

Approach:
- Use an `unordered_map` to store each array element and its corresponding index.
- Traverse the `nums` array and store the index of every element in the map.
- Traverse the `operations` array.
- Extract the old value and new value from each operation.
- Find the index of the old value using the map.
- Replace the old value with the new value at that index in `nums`.
- Remove the old value from the map.
- Update the map with the new value and its index.
- Return the modified array.

Time Complexity: O(n + m) average
Space Complexity: O(n)
*/

#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {
            int oldValue = operations[i][0];
            int newValue = operations[i][1];

            int idx = mp[oldValue];

            nums[idx] = newValue;

            mp.erase(oldValue);
            mp[newValue] = idx;
        }

        return nums;
    }
};