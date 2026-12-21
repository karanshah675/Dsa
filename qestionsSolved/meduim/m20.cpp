class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        // Approach: Staircase Search

        // Every row is sorted from left to right.
        // Every column is sorted from top to bottom.
        // Unlike Matrix I, the ranges of rows can overlap,
        // so we cannot directly find the target row using binary search.

        // Start from the top-right corner because:
        // Elements on the left are smaller or equal.
        // Elements below are greater or equal.

        int row = 0;
        int colmn = matrix[0].size() - 1;

        // Continue until we move outside the matrix.
        // Check both boundaries to avoid out-of-bound errors.

        while (colmn >= 0 && row < matrix.size()) {

            // Case 1: Target found.
            if (matrix[row][colmn] == target) {
                return true;
            }

            // Case 2: Current element is greater than target.
            // All elements below it are also greater than target.
            // So eliminate the current column and move left.
            else if (matrix[row][colmn] > target) {
                colmn--;
            }

            // Case 3: Current element is smaller than target.
            // All elements on its left are also smaller than target.
            // So eliminate the current row and move down.
            else if (matrix[row][colmn] < target) {
                row++;
            }

            // Move only one step at a time and compare again.
            // No nested loop is required.
        }

        // If we move outside the matrix, target does not exist.
        return false;
    }
};

// Dry Run:
// Matrix = [[1, 4, 7],
//           [2, 8, 12],
//           [3, 10, 15]]
//
// Target = 8
//
// 7 < 8  : Move down
// 12 > 8 : Move left
// 8 == 8 : Return true
//
// Search path: 7 -> 12 -> 8

// Time Complexity: O(m + n)
// At most m downward and n leftward movements.
//
// Space Complexity: O(1)
// Only two extra variables are used.
//
// Alternative Approach:
// Binary search on every row: O(m * log n)
//
// Note:
// Staircase Search also works from the bottom-left corner,
// but the movement directions will be reversed.
