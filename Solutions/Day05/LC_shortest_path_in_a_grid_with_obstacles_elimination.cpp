// PSFactory | Week04 / Day05 | optional
// LC | Shortest Path In A Grid With Obstacles Elimination
// https://leetcode.com/problems/shortest-path-in-a-grid-with-obstacles-elimination/

#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int Height = static_cast<int>(grid.size());
        int Width = static_cast<int>(grid[0].size());

        if (Height == 1 && Width == 1) return 0;

        if (k >= Height + Width - 3) return Height + Width - 2;

        constexpr int dx[4] = {-1, 1, 0, 0};
        constexpr int dy[4] = {0, 0, -1, 1};

        queue<tuple<int, int, int>> Queue;
        vector<vector<vector<bool>>>  Visited(Height, 
            vector<vector<bool>>(Width, vector<bool>(k + 1, true))
        );
        
        Queue.push({0, 0, k});
        Visited[0][0][k] = false;

        int Step = 0;

        while (!Queue.empty()) {
            int QueueSize = static_cast<int>(Queue.size());

            while (QueueSize--) {
                auto [X, Y, K] = Queue.front();
                Queue.pop();

                if (X == Height - 1 && Y == Width - 1)
                    return Step;

                for (int i = 0; i < 4; ++i) {
                    int x = X + dx[i];
                    int y = Y + dy[i];

                    if (x < 0 || y < 0 || x >= Height || y >= Width) continue;

                    int NextK = K - grid[x][y];
                    if (NextK < 0) continue;

                    if (!Visited[x][y][NextK]) continue;

                    Visited[x][y][NextK] = false;
                    Queue.push({x, y, NextK});
                }
            }

            Step++;
        }

        return -1;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
