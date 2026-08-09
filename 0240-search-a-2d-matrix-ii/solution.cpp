
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int m = matrix.size();
        int n = matrix[0].size();

        // Start from top-right corner
        int row = 0;
        int col = n - 1;

        while (row < m && col >= 0) {

            int value = matrix[row][col];

            if (value == target) {
                return true;
            }
            else if (value > target) {
                // Current value is too large
                // Move left
                col--;
            }
            else {
                // Current value is too small
                // Move down
                row++;
            }
        }

        return false;
    }
};


