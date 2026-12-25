/*
Problem: 26. Remove Duplicates from Sorted Array

Link: https://leetcode.com/problems/remove-duplicates-from-sorted-array/description/?envType=problem-list-v2&envId=array

Question: Given an integer array nums sorted in non-decreasing order, remove the duplicates in-place such that each unique element appears only once, and return the number of unique elements.

Approach: Two Pointer (optimal) - Used Pointer i to track the index of unique elements and pointer j to scan the array for new unique values. When a new unique value is found, increment i and update nums[i] with the new unique value.

*/


class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k;
        int i= 0;
    // use loop to traverse the array and check for unique elements 
        for(int j=1;j<nums.size();j++){
            if(nums[i]!= nums[j]){
                i++;
                nums[i] = nums[j];
            }
        }
       k= i+1;
       return k;
    }
};

/*
Time Complexity: O(n) - We traverse the array once, where n is the number of elements in the array.
Space Complexity: O(1) 
*/