// PSFactory | Week04 / Day04 | optional
// LC | 01 Matrix
// https://leetcode.com/problems/01-matrix/

// # need Feedback

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
using namespace std;

class Solution {
public:
    queue<pair<int, int>> Queue;
    vector<pair<int, int>>  Direction = {
        {-1, 0}, {0, -1}, {1, 0}, {0, 1}
    };

    vector<vector<int>> Distance;

    void BFS(vector<vector<int>>& grid, int Height, int Width) {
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

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int Height  = static_cast<int>(mat.size());
        int Width   = static_cast<int>(mat[0].size());

        Distance.resize(Height, vector<int>(Width, -1));
        
        for (int i = 0; i < Height; ++i) {
            for (int j = 0; j < Width; ++j) {
                if (mat[i][j] == 0) {
                    Queue.push({i, j});
                    Distance[i][j] = 0;
                }
            }
        }

        BFS(mat, Height, Width);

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
