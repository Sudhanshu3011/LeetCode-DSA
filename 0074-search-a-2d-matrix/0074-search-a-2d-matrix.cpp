class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int h = matrix[0].size(), v = matrix.size();
        int h_low = 0, v_low = 0;
        int h_high = h - 1, v_high = v - 1;
        int possible_row;

        while (v_low <= v_high) {

            int mid = v_low + (v_high - v_low) / 2;

            if (matrix[mid][0] == target) {
                return true;
            } else if (matrix[mid][0] < target) {
                possible_row = mid;
                v_low = mid + 1;

            } else {
                v_high = mid - 1;
            }
        }

        while (h_low <= h_high) {

            int mid = h_low + (h_high - h_low) / 2;

            if (matrix[possible_row][mid] == target) {
                return true;
            } else if (matrix[possible_row][mid] < target) {
                h_low = mid + 1;
            } else {
                h_high = mid - 1;
            }
        }

        return false;
    }
};