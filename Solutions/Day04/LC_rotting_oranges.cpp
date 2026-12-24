// PSFactory | Week04 / Day04 | required
// LC | Rotting Oranges
// https://leetcode.com/problems/rotting-oranges/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    queue<pair<int, int>> Queue;
    vector<pair<int, int>> Direction = {
        {-1, 0}, {0, -1}, {1, 0}, {0, 1}
    };

    int BFS(vector<vector<int>>& grid, int Height, int Width) {
        while (!Queue.empty()) {
            auto [X, Y] = Queue.front();
            Queue.pop();

            for (const auto& Dir : Direction) {
                int x = X + Dir.first;
                int y = Y + Dir.second;

                if (x >= 0 && y >= 0 && x < Height && y < Width && grid[x][y] == 1) {
                    grid[x][y] = grid[X][Y] + 1;
                    Queue.push({x, y});
                }
            }
        }

        int MaxMinute = 0;
        for (int i = 0; i < Height; ++i) {
            for (int j = 0; j < Width; ++j) {
                if (grid[i][j] == 1) return -1;
                MaxMinute = max(MaxMinute, grid[i][j]);
            }
        }

        return MaxMinute >= 2 ? MaxMinute - 2 : 0;
    }

    int orangesRotting(vector<vector<int>>& grid) {
        int Height  = static_cast<int>(grid.size());
        int Width   = static_cast<int>(grid[0].size());

        if (Height == 1 && Width == 1) {
            return grid[0][0] == 1 ? -1 : 0;
        }
        for (int i = 0; i < Height; ++i) {
            for (int j = 0; j < Width; ++j) {
                if (grid[i][j] == 2) Queue.push({i, j});
            }
        }
        
        return BFS(grid, Height, Width);
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
