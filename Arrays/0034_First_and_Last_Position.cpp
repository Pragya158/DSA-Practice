/*
Problem: 34.Find First and Last Position of Element in Sorted Array.

Link: https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/

Question: Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value.
If target is not found in the array, return [-1, -1].

Approach: Binary Search - Applied two separate binary searches (firstOccurrence and lastOccurrence) to find the starting and ending indices of the target in O(log n) time.
*/

class Solution {
public:
int firstOccurrence(vector<int>& nums, int target){
    int st= 0, end = nums.size()-1;
    int ans= -1;
    while(st <= end){
        int mid= st+(end-st)/2;
        if(nums[mid]==target){
            ans=mid;
            end= mid-1;
        }
        else if(nums[mid]<target){
            st=mid+1;
        }
        else{
            end= mid-1;
        }
    }
    return ans;
}
int lastOccurrence(vector<int>& nums,int target){
    int st=0, end= nums.size()-1;
    int ans= -1;
    while(st<= end){
        int mid = st+(end-st)/2;
        if(nums[mid]==target){
            ans= mid;
            st= mid+1;
        }
        else if(nums[mid]<target){
            st= mid+1;
        }
        else{
            end= mid-1;
        }
    }
    return ans;
}
    vector<int> searchRange(vector<int>& nums, int target) {
    int first= firstOccurrence(nums,target);
    int last= lastOccurrence(nums,target);
    return{first,last};
    }
};

/*
Time Complexity: O(log n)
Space Complexity: O(1)
*/