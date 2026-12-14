// PSFactory | Week03 / Day01 | optional
// LC | Range Sum Query 2D - Immutable
// https://leetcode.com/problems/range-sum-query-2d-immutable/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class NumMatrix {
public:
    vector<vector<int>> Grid;
    NumMatrix(vector<vector<int>>& matrix) {
        int InnerSize = static_cast<int>(matrix[0].size());
        int OuterSize = static_cast<int>(matrix.size());
        Grid.resize(OuterSize, vector<int>(InnerSize));

        for (int i = 0; i < OuterSize; ++i) {
            for (int k = 0; k < InnerSize; ++k) {
                Grid[i][k] = matrix[i][k];
                if (i > 0) Grid[i][k] += Grid[i - 1][k];
                if (k > 0) Grid[i][k] += Grid[i][k - 1];
                if (i > 0 && k > 0) Grid[i][k] -= Grid[i - 1][k - 1];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int Result = Grid[row2][col2];

        if (row1 > 0) Result -= Grid[row1 - 1][col2];
        if (col1 > 0) Result -= Grid[row2][col1 - 1];
        if (row1 > 0 && col1 > 0) Result += Grid[row1 - 1][col1 - 1];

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
