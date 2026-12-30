/*
Problem: 33.Search in Rotated Sorted Array

Link: https://leetcode.com/problems/search-in-rotated-sorted-array/

Question: There is an integer array nums sorted in ascending order (with distinct values).

Prior to being passed to your function, nums is possibly left rotated at an unknown index k (1 <= k < nums.length) such that the resulting array is [nums[k], nums[k+1], ..., nums[n-1], nums[0], nums[1], ..., nums[k-1]] (0-indexed). For example, [0,1,2,4,5,6,7] might be left rotated by 3 indices and become [4,5,6,7,0,1,2].

Given the array nums after the possible rotation and an integer target, return the index of target if it is in nums, or -1 if it is not in nums.

You must write an algorithm with O(log n) runtime complexity.

Approach:  Binary Search - Identified which half of the array(st to mid or mid to end) is sorted at each step, checked if the target lies within that sorted range and eliminated the other half.
*/

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st= 0, end= nums.size()-1;
        while(st <= end){
            int mid= st+(end-st)/2;

            if(nums[mid]==target){
                return mid;
            }
            if(nums[mid] >= nums[st]){
                if(target >= nums[st] && target <= nums[mid]){
                    end = mid-1;
                }
                else{
                    st = mid+1;
                }
            }
            else{
                if(target>= nums[mid] && target <= nums[end]){
                    st = mid+1;
                }
                else{
                    end = mid-1;
                }
            }
        }
        return -1;
    }
};

/*
Time Complexity: O(log n)
Space Complexity: O(1)
*/