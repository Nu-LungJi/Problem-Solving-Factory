// PSFactory | Week05 / Day02 | optional
// LC | Spiral Matrix Ii
// https://leetcode.com/problems/spiral-matrix-ii/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<bool>> Visited(n, vector<bool>(n, true));

        vector<vector<int>> Result(n, vector<int>(n, 0));

        int CellCount = n * n;
        int CurX = 0, CurY = 0;
        pair<int, int> Direction = {0, 1};

        for (int i = 1; i <= CellCount; ++i) {
            Result[CurX][CurY] = i;
            Visited[CurX][CurY] = false;

            if      (Direction.first == 0 && Direction.second == 1) {
                if (CurY == n - 1 || !Visited[CurX + Direction.first][CurY + Direction.second]) Direction = {1, 0};
            }
            else if (Direction.first == 0 && Direction.second == -1) {
                if (CurY == 0 || !Visited[CurX + Direction.first][CurY + Direction.second]) Direction = {-1, 0};
            }
            else if (Direction.first == 1 && Direction.second == 0) {
                if (CurX == n - 1 || !Visited[CurX + Direction.first][CurY + Direction.second]) Direction = {0, -1};
            }
            else {
                if (!Visited[CurX + Direction.first][CurY + Direction.second]) Direction = {0, 1};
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
