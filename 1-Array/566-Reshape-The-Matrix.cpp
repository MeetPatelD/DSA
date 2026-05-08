/*

In MATLAB, there is a handy function called reshape,
which can reshape an m x n matrix into a new one with a different size r x c keeping its original data.

You are given an m x n matrix mat and 
two integers r and c representing the number of rows and the number of columns of the wanted reshaped matrix.

The reshaped matrix should be filled with all the elements of the original matrix 
in the same row-traversing order as they were.

If the reshape operation with given parameters is possible and legal, 
output the new reshaped matrix; Otherwise, output the original matrix.

*/

#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();
        
        // Check if reshape is possible
        if (m * n != r * c) 
            return mat;
        
        vector<vector<int>> result(r, vector<int>(c));
        
        // Fill the new matrix in row-traversing order
        for (int i = 0; i < m * n; i++) {
            result[i / c][i % c] = mat[i / n][i % n];
        }
        
        return result;
    }
};
