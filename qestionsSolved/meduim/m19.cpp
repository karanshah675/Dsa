// Approach: Two-level Binary Search
// Step 1: Apply binary search to find the possible row.
// Step 2: Apply binary search inside that row to find the target.
//
// Time Complexity: O(log m + log n) = O(log(m * n))
// Space Complexity: O(1)

class Solution {
public:
    // Function to search for the target inside a particular row
    bool researchRow(vector<vector<int>>& matrix, int row, int target) {
        int n = matrix[0].size();

        // Starting and ending column indexes
        int st = 0;
        int end = n - 1;

        // Apply normal binary search because each row is sorted
        while (st <= end) {
            int mid = st + (end - st) / 2;

            // Target found inside the selected row
            if (matrix[row][mid] == target) {
                return true;
            }
            // Target is greater, so search the right half
            else if (matrix[row][mid] < target) {
                st = mid + 1;
            }
            // Target is smaller, so search the left half
            else {
                end = mid - 1;
            }
        }

        // Target does not exist in this row
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();        // Total number of rows
        int n = matrix[0].size() - 1; // Last column index

        // Starting and ending row indexes
        int st = 0;
        int endRow = m - 1;

        // Apply binary search vertically to find the possible row
        while (st <= endRow) {
            int mid = st + (endRow - st) / 2;

            // Check whether the target lies between the first
            // and last elements of the middle row.
            // Example: [10, 11, 16, 20], target = 16
            // Since 10 <= 16 <= 20, search inside this row.

            if (matrix[mid][0] <= target && target <= matrix[mid][n]) {

                // Possible row found.
                // Now apply binary search horizontally in this row.
                return researchRow(matrix, mid, target);
            }

            // If the target is greater than the last element
            // of the middle row, search the rows below it.
            else if (matrix[mid][n] < target) {
                st = mid + 1;
            }

            // Otherwise, the target is smaller than the first
            // element of the middle row, so search the rows above it.
            else {
                endRow = mid - 1;
            }
        }

        // No possible row found for the target
        return false;
    }
};
