class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        vector<vector<int>> dp(rows, vector<int>(cols, 0));

        int maxSquareSide = 0;

        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (matrix[i][j] == '1') {
                    int side = findMaxSquareSide(matrix, dp, i, j);
                    maxSquareSide = max(maxSquareSide, side);
                }
            }
        }

        return maxSquareSide * maxSquareSide;
    }

private:
    int findMaxSquareSide(const vector<vector<char>>& matrix, vector<vector<int>>& dp, int row,int col) {
        if (dp[row][col] != 0)
            return dp[row][col];

        dp[row][col] = 1;

        int rows = matrix.size();
        int cols = matrix[0].size();

        if (row + 1 < rows && col + 1 < cols && matrix[row + 1][col] == '1' &&
            matrix[row][col + 1] == '1' && matrix[row + 1][col + 1] == '1') {

            int down = findMaxSquareSide(matrix, dp, row + 1, col);
            int right = findMaxSquareSide(matrix, dp, row, col + 1);
            int diagonal = findMaxSquareSide(matrix, dp, row + 1, col + 1);

            int minNeighborSide = min({ down, right, diagonal });
            dp[row][col] += minNeighborSide;
        }

        return dp[row][col];
    }
};