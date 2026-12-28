/*
Problem: 169.Majority Element.

Link: https://leetcode.com/problems/majority-element/

Question: Given an array nums of size n, return the majority element.
The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.

Approach: Moore's Voting Algorithm - Tracked a candidate element (ans) and its frequency (freq) , incrementing when matching and decrementing otherwise to find the majority element in O(n) time and O(1) space.
*/

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n= nums.size();
        int ans = 0;
        int freq = 0;
        for(int i=0;i<n;i++){
            if(freq==0){
                ans = nums[i];
            }
            if(ans==nums[i]){
                freq++;
                ans = nums[i];
            }
            else{
                freq--;
            }
        }
        if(freq>n/2){
            return ans;
        }
        return ans;
    }
    
};

/*
Time Complexity: O(n)
Space Complexity: O(1)
*/