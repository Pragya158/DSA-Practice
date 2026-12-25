/*
Problem : 1. Two Sum

 Link : https://leetcode.com/problems/two-sum/

 Question : Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

 Approach : Brust Force - Used two nested loops to check the sum of every possible pair against the target.
*/


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size(); //store the size of nums
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]+nums[j]==target){
                    return {i,j};
                }
            }
        }
        return {};
    }
};

/*
Time Complexity: O(n^2)
Space Complexity: O(1)
*/