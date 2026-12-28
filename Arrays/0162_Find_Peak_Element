/*
Problem: 162. Find Peak Element

Link: https://leetcode.com/problems/find-peak-element/

Question: Given a 0-indexed integer array nums, find a peak element, and return its index. If the array contains multiple peaks, return the index to any of the peaks.
You must write an algorithm that runs in O(log n) time.

Approach: Binary Search - Compared nums[mid] with nums[mid+1] to move towards the accending slope and converge on a peak element in O(log n) time.
*/

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        
        int st= 0, end= nums.size()-1;
        while(st< end){
            int mid = st+(end-st)/2;
            if(nums[mid] < nums[mid+1]){
                st= mid+1;
            }
            else{
                end= mid;
            }
        }
      return st;  
    }
};

/*
Time Complexity: O(log n)
Space Complexity: O(1)
*/