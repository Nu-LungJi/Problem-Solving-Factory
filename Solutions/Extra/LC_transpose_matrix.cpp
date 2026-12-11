// PSFactory | Week01 / Extra | extra
// LC | Transpose Matrix
// https://leetcode.com/problems/transpose-matrix/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        vector<vector<int>> Result;

        for (int i = 0; i < matrix[0].size(); ++i) {
            vector<int> vec;
            for (int j = 0; j < matrix.size(); ++j) {
                vec.push_back(matrix[j][i]);
            }
            Result.emplace_back(vec);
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
