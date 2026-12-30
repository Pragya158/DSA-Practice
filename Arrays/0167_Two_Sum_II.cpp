/*
Problem: 167. Two Sum II - Input Array Is Sorted

Link: https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

Question: You are given a 1-indexed array of integers numbers that is already sorted in non-decreasing order.

Find two numbers such that they add up to a specific target number. Let these two numbers be numbers[index1] and numbers[index2] where 1 <= index1 < index2 <= numbers.length.

Approach: Two Pointer (optimal) - Initialized two pointers at the start (index1 = 0) and end (index2 = n-1) of the sorted array, adjusting them inward based on weather the current sum is greater or smaller than the target.

*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
       int index1 = 0, index2 = n-1;
       while(index1 < index2){
        int sum = nums[index1] + nums[index2];
        if(sum == target){
            return {index1+1,index2+1};
        }
        else if(sum > target){
            index2--;
        }
        else{
            index1++;
        }
       }
       return {};
    }
};

/*
Time Complexity: O(n)
Space Complexity: O(1)
*/