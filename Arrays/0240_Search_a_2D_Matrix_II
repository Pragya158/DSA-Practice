/*
Problem: 240.Search a 2D Matrix II

Link: https://leetcode.com/problems/search-a-2d-matrix-ii/

Question: Write an efficient algorithm that searches for a value target in an m x n integer matrix matrix. This matrix has the following properties:

Integers in each row are sorted in ascending from left to right.
Integers in each column are sorted in ascending from top to bottom.
 
Approach: Staircase Search - Started from the top-right corner (r = 0 , c = n-1), moving down (r++) if the target is greater and left(c--) if the target is smaller.
*/

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int r = 0 , c = n-1;
        while(r<m && c>=0){
            if(target == matrix[r][c]){
                return true;
            }
            else if(target < matrix[r][c]){
                c--;
            }
            else{
                r++;
            }
        }
        return false;
    }
};

/*
Time Complexity: O(m + n)
Space Complexity: O(1)
*/