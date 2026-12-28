/*
Problem: 31.Next Permutation

Link: https://leetcode.com/problems/next-permutation/

Question: Given an array of integer nums, find the next lexicographically greater permutation of nums in place using constant extra memory.

Approach: Optimal (Pivot & Reverse) - Found the first decreasing element (pivot) from the right, swapped it with the next larger element on its right and reversed the suffix.
*/

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot= -1;
        int n= nums.size();

        //Find Pivot

        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivot= i;
                break;
            }
        }

        if(pivot==-1){
            reverse(nums.begin(),nums.end());
            return;
        }

        for(int i=n-1;i>pivot;i--){
            if(nums[i]>nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }

        int i= pivot+1 , j= n-1;
        while(i<=j){
          swap(nums[i],nums[j]);
            i++;
            j--;
        }
    }
};


/*
Time Complexity: O(n)
Space Complexity: O(1)
*/