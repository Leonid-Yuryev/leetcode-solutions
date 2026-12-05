class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int counter = 0;
        
        int height = grid.size(), width = grid[0].size();
        for (int i = 0; i < height; ++i) {
            for (int j = 0; j < width; ++j) {
                if (grid[i][j] == '1') {
                    exploreIsland(grid, i, j);
                    ++counter;
                }
            }
        }
        return counter;
    }

private:
    void exploreIsland(vector<vector<char>>& grid, int x, int y) {
        grid[x][y] = '0';
        int height = grid.size() - 1, width = grid[0].size() - 1;

        if (x > 0 && grid[x - 1][y] == '1')
            exploreIsland(grid, x - 1, y);
        if (x < height && grid[x + 1][y] == '1')
            exploreIsland(grid, x + 1, y);
        if (y > 0 && grid[x][y - 1] == '1')
            exploreIsland(grid, x, y - 1);
        if (y < width && grid[x][y + 1] == '1')
            exploreIsland(grid, x, y + 1);
    }
};