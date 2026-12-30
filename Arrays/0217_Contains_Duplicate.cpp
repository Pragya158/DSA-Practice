/*
Problem: 217. Contains Duplicate

Link: https://leetcode.com/problems/contains-duplicate/

Question: Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

 Approach: Sorting - Sorted the array in ascending order so that any duplicate elements become adjacent, then traversed the array once to check if any adjacent elements are equal.
*/

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
       sort(nums.begin(),nums.end()); //O(n log n)
       for(int i=1;i<nums.size();i++){ //O(n)
        if(nums[i]==nums[i-1]){
            return true;
        }
       }
       return false;
    }
};

/*
Time Complexity: O(n log n)
Space Complexity: O(1)
*/