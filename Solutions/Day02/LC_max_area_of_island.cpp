// PSFactory | Week04 / Day02 | optional
// LC | Max Area Of Island
// https://leetcode.com/problems/max-area-of-island/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int Height, Width;
    int Result = 0;

    int DFS(vector<vector<int>>& grid, int X, int Y) {
        grid[X][Y] = 0;

        int Size = 1;

        if (X > 0 && grid[X - 1][Y] == 1)
            Size += DFS(grid, X - 1, Y);
        if (X < Height - 1 && grid[X + 1][Y] == 1)
            Size += DFS(grid, X + 1, Y);
        if (Y > 0 && grid[X][Y - 1] == 1)
            Size += DFS(grid, X, Y - 1);
        if (Y < Width - 1 && grid[X][Y + 1] == 1)
            Size += DFS(grid, X, Y + 1);

        return Size;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        Height  = static_cast<int>(grid.size());
        Width   = static_cast<int>(grid[0].size());

        for (int i = 0; i < Height; ++i) {
            for (int j = 0; j < Width; ++j) {
                if (grid[i][j] == 1) {
                    Result = std::max(Result, DFS(grid, i, j));
                }
            }
        }

        return Result;
    }
};
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
