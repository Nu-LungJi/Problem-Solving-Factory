// PSFactory | Week04 / Day03 | optional
// LC | Shortest Path in Binary Matrix
// https://leetcode.com/problems/shortest-path-in-binary-matrix/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> Distance;
    vector<pair<int, int>> Direction = {
        {-1, 0}, {-1, -1}, {0, -1}, {1, -1}, {1, 0}, {1, 1}, {0, 1}, {-1, 1}
    };

    void BFS(vector<vector<int>>& grid, int Size) {
        queue<pair<int, int>> Queue;
        Queue.push({0, 0});
        Distance[0][0] = 1;

        while (!Queue.empty()) {
            auto Top = Queue.front();
            Queue.pop();
            
            if (Size - 1 == Top.first && Size - 1 == Top.second) return;

            for (const auto& Dir : Direction) {
                int x = Top.first + Dir.first;
                int y = Top.second + Dir.second;

                if (x < 0 || y < 0 || x >= Size || y >= Size) continue;
                if (grid[x][y] == 0) {
                    grid[x][y] = 1;
                    Distance[x][y] = Distance[Top.first][Top.second] + 1;
                    Queue.push({x, y});
                }
            }
        }
    }

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int Size = static_cast<int>(grid.size());
        if (grid[0][0] == 1) return -1;
        if (Size == 1) return 1;


        Distance.resize(Size, vector<int>(Size, -1));
        BFS(grid, Size);

        return Distance[Size - 1][Size - 1];
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
