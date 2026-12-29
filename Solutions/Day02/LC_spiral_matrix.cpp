// PSFactory | Week05 / Day02 | required
// LC | Spiral Matrix
// https://leetcode.com/problems/spiral-matrix/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int Height = static_cast<int>(matrix.size());
        int Width = static_cast<int>(matrix[0].size());

        vector<vector<bool>> Visited(Height, vector<bool>(Width, true));

        vector<int> Result;

        int CellCount = Height * Width;
        int CurX = 0, CurY = 0;
        pair<int, int> Direction = {0, 1};

        for (int i = 0; i < CellCount; ++i) {
            Result.push_back(matrix[CurX][CurY]);
            Visited[CurX][CurY] = false;

            if (Direction.first == 0 && Direction.second == 1) {
                if (CurY == Width - 1 ||
                !Visited[CurX + Direction.first][CurY + Direction.second])
                    Direction = {1, 0};
            }
            else if (Direction.first == 0 && Direction.second == -1) {
                if (CurY == 0 ||
                !Visited[CurX + Direction.first][CurY + Direction.second])
                    Direction = {-1, 0};
            }
            else if (Direction.first == 1 && Direction.second == 0) {
                if (CurX == Height - 1 ||
                !Visited[CurX + Direction.first][CurY + Direction.second])
                    Direction = {0, -1};
            }
            else {
                if (!Visited[CurX + Direction.first][CurY + Direction.second])
                    Direction = {0, 1};
            }

            CurX += Direction.first;
            CurY += Direction.second;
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
