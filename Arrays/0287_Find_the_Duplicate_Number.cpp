/*
Problem: 287. Find the Duplicate Number

Link: https://leetcode.com/problems/find-the-duplicate-number/

Question: Given an array of integers nums containing n + 1 integers where each integer is in the range [1, n] inclusive.

There is only one repeated number in nums, return this repeated number.

Approach: Fast & Slow Pointers - Treated the array values as pointers (slow moving 1 step and fast moving 2 steps) to detect the intersection point inside the cycle and then reset slow to nums[0] moving both 1 step at a time to find the cycle entrance (duplicate number).
*/

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = nums[0];
        int fast = nums[0];
        do{
            slow = nums[slow];
            fast = nums[nums[fast]];
        }while(slow!=fast);

          slow = nums[0];
          
        while(slow!=fast){
            slow = nums[slow];
            fast = nums[fast];
        }
        return slow;
    }
};

/*
Time Complexity: O(n)
Space Complexity: O(1)
*/