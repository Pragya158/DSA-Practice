/*
Problem: 345. Reverse Vowels of a String

Link: https://leetcode.com/problems/reverse-vowels-of-a-string/

Question: Given a string s, reverse only all the vowels in the string and return it.

The vowels are 'a', 'e', 'i', 'o', and 'u', and they can appear in both lower and upper cases, more than once.

Approach: Two pointer approach - Used One pointer at the start (st) and one at the end (end). Swap the characters at these pointers if they are vowels and move them towards each other until they meet.
*/

class Solution {
public:
    string reverseVowels(string s) {
    int st = 0, en = s.length()-1;
    while(st<=en){
        if(s[st]=='a' || s[st]=='e' || s[st]=='i' || s[st]=='o' || s[st]=='u' || s[st]=='A' || s[st]=='E' || s[st]=='I' || s[st]=='O' || s[st]=='U'){
            
            if(s[en]=='a' || s[en]=='e' || s[en]=='i' || s[en]=='o' || s[en]=='u' || s[en]=='A' || s[en]=='E' || s[en]=='I' || s[en]=='O' || s[en]=='U'){

                swap(s[st],s[en]);
                st++;
                en--;
            }
            else{
                en--;
            }
            
        }
        else{
            st++;
        }
    }
    return s;
    }
};

/*
Time Complexity: O(n) - where n is the length of the input string. We are traversing the string once.

Space Complexity: O(1) - We are using constant extra space for the two pointers.
*/