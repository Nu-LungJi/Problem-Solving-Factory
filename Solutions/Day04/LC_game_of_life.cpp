// PSFactory | Week05 / Day04 | required
// LC | Game Of Life
// https://leetcode.com/problems/game-of-life/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int Height, Width;

    vector<pair<int, int>> Neighbor = {
        {0, -1}, {1, 0}, {0, 1}, {-1, 0},
        {-1, -1}, {1, -1}, {1, 1}, {-1, 1}
    };

    int GetNearLiveCellCount(vector<vector<int>>& board, int i, int j) {
        int Count = 0;
        for (const auto& Dir : Neighbor) {
            int x = i + Dir.first;
            int y = j + Dir.second;

            if (x < 0 || x >= Height || y < 0 || y >= Width) 
                continue;

            if (board[x][y] == 1) Count++;
        }

        return Count;
    }

    void gameOfLife(vector<vector<int>>& board) {
        Height = static_cast<int>(board.size());
        Width = static_cast<int>(board[0].size());

        vector<vector<int>> NextGen(Height, vector<int>(Width, 0));

        for (int i = 0; i < Height; ++i) {
            for (int j = 0; j < Width; ++j) {
                if (board[i][j] == 0) {
                    if (GetNearLiveCellCount(board, i, j) == 3) 
                        NextGen[i][j] = 1;
                }
                else {
                    int Count = GetNearLiveCellCount(board, i, j);
                    if (Count >= 2 && Count <= 3) {
                        NextGen[i][j] = 1;
                    }
                }
            }
        }
        board = NextGen;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
