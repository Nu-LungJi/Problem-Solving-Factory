// PSFactory | Week05 / Day02 | optional
// LC | Diagonal Traverse
// https://leetcode.com/problems/diagonal-traverse/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int Height = static_cast<int>(mat.size());
        int Width = static_cast<int>(mat[0].size());
        if (Height == 1) return mat[0];

        pair<int, int> Direction = {-1, 1};
        pair<int, int> Start = {0, 0};

        vector<int> Result;
        int N = Height * Width;
        for (int i = 0; i < N; ++i) {
            Result.push_back(mat[Start.first][Start.second]);
            if (Direction.first == -1 && Direction.second == 1) {
                if (Start.second + Direction.second >= Width) {
                    Start = { Start.first + 1, Start.second };
                    Direction = {1, -1};
                    continue;
                }
                else if (Start.first + Direction.first < 0){
                    Start = { Start.first , Start.second + 1 };
                    Direction = {1, -1};
                    continue;
                }
                
            }
            else {
                if (Start.first + Direction.first >= Height){
                    Start = { Start.first , Start.second + 1 };
                    Direction = {-1, 1};
                    continue;
                }
                else if (Start.second + Direction.second < 0) {
                    Start = { Start.first + 1, 0 };
                    Direction = {-1, 1};
                    continue;
                }
            }

            Start.first = Start.first + Direction.first;
            Start.second = Start.second + Direction.second;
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
