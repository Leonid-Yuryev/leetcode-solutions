class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> rottenOranges;
        int freshOranges = 0;

        int height = grid.size(), width = grid[0].size();
        for (int i = 0; i < height; ++i) {
            for (int j = 0; j < width; ++j) {
                if (grid[i][j] == 2)
                    rottenOranges.push({ i, j });

                if (grid[i][j] == 1)
                    ++freshOranges;
            }
        }

        if (freshOranges == 0)
            return 0;

        int time = 0;
        while (!rottenOranges.empty()) {
            int size = rottenOranges.size();

            while (size > 0) {
                auto [x, y] = rottenOranges.front();
                rottenOranges.pop();

                if (x > 0 && grid[x - 1][y] == 1) {
                    grid[x - 1][y] = 2;
                    rottenOranges.push({ x - 1, y });
                    --freshOranges;
                }
                if (x < height - 1 && grid[x + 1][y] == 1) {
                    grid[x + 1][y] = 2;
                    rottenOranges.push({ x + 1, y });
                    --freshOranges;
                }
                if (y > 0 && grid[x][y - 1] == 1) {
                    grid[x][y - 1] = 2;
                    rottenOranges.push({ x, y - 1 });
                    --freshOranges;
                }
                if (y < width - 1 && grid[x][y + 1] == 1) {
                    grid[x][y + 1] = 2;
                    rottenOranges.push({ x, y + 1 });
                    --freshOranges;
                }

                --size;
            }

            ++time;
        }

        if (freshOranges != 0)
            return -1;
        return time - 1;
    }
};