// PSFactory | Week04 / Day02 | optional
// LC | Number of Islands
// https://leetcode.com/problems/number-of-islands/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int Height, Width;
    vector<pair<int, int>> Direction = {
        {-1, 0}, {1, 0}, {0, -1}, {0, 1}
    };

    void BFS(vector<vector<char>>& grid, int X, int Y) {
        queue<pair<int, int>> Queue;
        Queue.push({X, Y});
        grid[X][Y] = '0';

        while (!Queue.empty()) {
            auto Front = Queue.front();
            Queue.pop();
            
            for (const auto& Range : Direction) {
                int x = Front.first + Range.first;
                int y = Front.second + Range.second;
                if (x < 0 || y < 0 || x > Height - 1 || y > Width - 1) continue;

                if (grid[x][y] == '1') {
                    grid[x][y] = '0';
                    Queue.push({x, y});
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        Height = static_cast<int>(grid.size());
        Width = static_cast<int>(grid[0].size());

        int Result = 0;
        for (int i = 0; i < Height; ++i) {
            for (int j = 0; j < Width; ++j) {
                if (grid[i][j] == '1') {
                    Result++;
                    BFS(grid, i, j);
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
