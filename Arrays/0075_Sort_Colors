/*
Problem: 75. Sort Colors

Link: https://leetcode.com/problems/sort-colors/

Question: You are given an array nums with n objects colored red, white, or blue, sort them in-place so that objects of the same color are adjacent, with the colors in the order red, white, and blue.

We will use the integers 0, 1, and 2 to represent the color red, white, and blue, respectively.

Approach: Dutch National Flag Algorithm / Three Pointers : Used three pointers (low,mid,high) to partition and sort 0s, 1s and 2s in-place in a single pass.
*/

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low = 0, mid = 0,  high = nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[mid],nums[low]);
                mid++;
                low++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};

/*
Time Complexity: O(n)
Space Complexity: O(1) 
*/