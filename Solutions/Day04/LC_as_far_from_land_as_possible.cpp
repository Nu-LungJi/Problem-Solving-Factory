// PSFactory | Week04 / Day04 | optional
// LC | As Far From Land As Possible
// https://leetcode.com/problems/as-far-from-land-as-possible/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    queue<pair<int, int>> Queue;
    vector<vector<int>> Distance;

    vector<pair<int, int>> Direction = {
        {-1, 0}, {0, -1}, {1, 0}, {0, 1}
    };

    int BFS(vector<vector<int>>& grid, int Size) {
        while (!Queue.empty()) {
            auto [X, Y] = Queue.front();
            Queue.pop();

            for (const auto& Dir : Direction) {
                int x = X + Dir.first;
                int y = Y + Dir.second;

                if (x < 0 || y < 0 || x >= Size || y >= Size) continue;
                if (Distance[x][y] != -1) continue;

                Distance[x][y] = Distance[X][Y] + 1;
                Queue.push({x, y});
            }
        }

        int Result = -1;
        for (int i = 0; i < Size; ++i) {
            for (int j = 0; j < Size; ++j){
                Result = max(Result, Distance[i][j]);
            }
        }

        return Result == 0 ? -1 : Result;
    }
    int maxDistance(vector<vector<int>>& grid) {
        int Size = static_cast<int>(grid.size());
        if (Size == 1) return -1;

        Distance.resize(Size, vector<int>(Size, -1));

        for (int i = 0; i < Size; ++i) {
            for (int j = 0; j < Size; ++j){
                if (grid[i][j] == 1) {
                    Queue.push({i, j});
                    Distance[i][j] = 0;
                }
            }
        }

        return BFS(grid, Size);
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
