/*
Problem: 704. Binary Search

Link: https://leetcode.com/problems/binary-search/

Question: Given an array of integers nums which is sorted in ascending order, and an integer target, write a function to search target in nums. If target exists, then return its index. Otherwise, return -1.

You must write an algorithm with O(log n) runtime complexity.

 Approach: Binary Search - Used two pointers (st and end) to repeatedly divide the sorted search space in half until the target is found or the search is exhausted.
*/

class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int st = 0, end = nums.size()-1;
        while(st <= end){
            //Find the mid element of nums
            int mid = st + (end - st)/2;
            //check if the mid element of nums is equal to the target
            if(target == nums[mid]){
                return mid;
            }
            //if target is greater than mid than search target into the right side 
            else if(target > nums[mid]){
                st = mid + 1;
            }
            // target is less than mid than search left side
            else{
                end = mid -1;
            }
        }
        return -1;
    }
};

/*
Time Complexity: O(log n)
Space Complexity: O(1)
*/