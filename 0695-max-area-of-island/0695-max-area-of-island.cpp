class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_square = 0;

        int border_i = grid.size(), border_j = grid[0].size();
        for (int i = 0; i < border_i; ++i) {
            for (int j = 0; j < border_j; ++j) {
                if (grid[i][j] == 1)
                    max_square = max(max_square, findSquare(grid, i, j));
            }
        }
        
        return max_square;
    }

private:
    int findSquare(vector<vector<int>>& grid, int x, int y) {
        int square = 1;

        int border_x = grid.size(), border_y = grid[0].size();

        grid[x][y] = 0;
        if (x > 0 && grid[x - 1][y] == 1)
            square += findSquare(grid, x - 1, y);

        if (x < border_x - 1 && grid[x + 1][y] == 1)
            square += findSquare(grid, x + 1, y);

        if (y > 0 && grid[x][y - 1] == 1)
            square += findSquare(grid, x, y - 1);

        if (y < border_y - 1 && grid[x][y + 1] == 1)
            square += findSquare(grid, x, y + 1);

        return square;
    }
};