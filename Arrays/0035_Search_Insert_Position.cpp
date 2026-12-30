/*
Problem: 35.Search Insert Position

Link: https://leetcode.com/problems/search-insert-position/

Question: Given a sorted array of distinct integers and a target value, return the index if the target is found. If not, return the index where it would be if it were inserted in order.

Approach: Binary Search - Used two pointers (st and end) to repeatedly divide the search space in half and find the target or its correct insertion index.
*/

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n= nums.size();
        int st= 0, end= n-1;
        while(st <= end){
            int mid= st+(end-st)/2;
            if(nums[mid]==target){
                return mid;
            }
            if(nums[mid]>target){
                end= mid-1;
            }
            if(nums[mid]<target){
                st= mid+1;
            }
        }
        return st;
    }
};


/*
Time Complexity: O(log n)
Space Complexity: O(1)
*/