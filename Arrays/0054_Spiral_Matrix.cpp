/*
Problem: 54.Spiral Matrix

Link: https://leetcode.com/problems/spiral-matrix/

Question: Given an m x n matrix, return all elements of the matrix in spiral order.
 
Approach: Boundary Traversal - Used four boundary pointers(srow, erow, scol, ecol) to travers the matrix in spiral order (top, right, bottom, left) and shrank the boundaries after each layer.
*/

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        vector<int> ans;
        int m = mat.size(), n = mat[0].size();
        int srow = 0, erow = m-1, scol = 0, ecol = n-1;

        while(srow<=erow && scol<=ecol){
            //top
            for(int j=scol;j<=ecol;j++){
            ans.push_back(mat[srow][j]);
            }

            //right
            for(int i=srow+1;i<=erow;i++){
                ans.push_back(mat[i][ecol]);
            }

            //bottum
          for(int j=ecol-1;j>=scol;j--){
            if(srow==erow){
                break;
            }
            ans.push_back(mat[erow][j]);
          }
          //left
          for(int i=erow-1;i>=srow+1;i--){
            if(scol==ecol){
                break;
            }
            ans.push_back(mat[i][scol]);
          }
          srow++;
          erow--;
          scol++;
          ecol--;
        }
        return ans;
    }
};

/*
Time Complexity: O(m * n)
Space Complexity: O(1)

*/