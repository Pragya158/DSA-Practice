/*
Problem: 27. Remove Element

Link: https://leetcode.com/problems/remove-element/

Question: Given an integer array nums and an integer val, remove all occurrences of val in nums in-place. The order of the elements may be changed. Then return the number of elements in nums which are not equal to val.
 
Approach: Two Pointers (optimal) - Used pointer i to traverse the array and pointer k to place all element not equal to val at the beginning.
*/


class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=val){
                nums[k]=nums[i];
                k++;
            }
        }
        return k;
    }
};

/* 
Time Complexity: O(n)
Space Complexity: O(1)
*/