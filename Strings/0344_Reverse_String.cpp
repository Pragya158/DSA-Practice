/*
Problem: 344. Reverse String

Link: https://leetcode.com/problems/reverse-string/

Question: Write a function that reverses a string. The input string is given as an array of characters s.

You must do this by modifying the input array in-place with O(1) extra memory.

Approach: TWo pointer approach - Used One pointer at the start (st) and one at the end (end). Swap the characters at these pointers and move them towards each other until they meet.
*/

class Solution {
public:
    void reverseString(vector<char>& s) {
        int st= 0, end= s.size()-1;
        while(st <= end){
            swap(s[st], s[end]);
            st++;
            end--;
        }
    }
};

/*
Time Complexity: O(n) - where n is the size of the input string. We are traversing the string once.

Space Complexity: O(1) - We are using constant extra space for the two pointers.
*/