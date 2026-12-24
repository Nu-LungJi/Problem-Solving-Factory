// PSFactory | Week04 / Day04 | optional
// LC | Map Of Highest Peak
// https://leetcode.com/problems/map-of-highest-peak/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
using namespace std;

class Solution {
public:
    queue<pair<int, int>> Queue;
    vector<vector<int>> Distance;

    vector<pair<int, int>> Direction = {
        {-1, 0},{0, -1},{1, 0}, {0,1}
    };
    void BFS(vector<vector<int>>& isWater, int Height, int Width) {
        while (!Queue.empty()) {
            auto [X, Y] = Queue.front();
            Queue.pop();

            for (const auto& Dir : Direction) {
                int x = X + Dir.first;
                int y = Y + Dir.second;

                if (x < 0 || y < 0 || x >= Height || y >= Width) continue;
                if (Distance[x][y] != -1) continue;

                Distance[x][y] = Distance[X][Y] + 1;
                Queue.push({x, y});
            }
        }
    }

    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int Height = static_cast<int>(isWater.size());
        int Width = static_cast<int>(isWater[0].size());

        if (Height == 1 && Width == 1) {
            isWater[0][0] = 0;
            return isWater;
        }

        Distance.resize(Height, vector<int>(Width, -1));

        for (int i = 0; i < Height; ++i) {
            for (int j = 0; j < Width; ++j) {
                if (isWater[i][j] == 1) {
                    Distance[i][j] = 0;
                    Queue.push({i, j});
                }
            }
        }

        BFS(isWater, Height, Width);

        return Distance;
    }
};
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
