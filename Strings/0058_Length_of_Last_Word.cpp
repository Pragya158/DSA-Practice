/*
Problem: 58. Length of Last Word

Link: https://leetcode.com/problems/length-of-last-word/

Question: Given a string s consisting of words and spaces, return the length of the last word in the string.

A word is a maximal substring consisting of non-space characters only.

Approach: Traversed the string from the end (s.length()-1), if the character is not a space, increment the count and set lastWord to true. If the character is a space and lastWord is true, break the loop.
*/

class Solution {
public:
    int lengthOfLastWord(string s) {
     bool lastWord = false;
     int count  = 0;
     for(int i=s.length()-1;i>=0;i--){
     if(s[i]!=' '){
       count++;
       lastWord = true;
     }
     else if(s[i]==' ' && lastWord==true){
        break;
     }
     }
     return count;
    }
};

/*
Time complexity: O(n), where n is the length of the strings.
Space complexity: O(1), as we are using only constant space.
*/