// PSFactory | Week05 / Day02 | required
// LC | Rotate Image
// https://leetcode.com/problems/rotate-image/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int Size = static_cast<int>(matrix.size());

        vector<vector<int>> Rep = matrix;
        for (int i = 0; i < Size; ++i) {
            const auto& Arr = Rep[i];
            for (int j = 0; j < Size; ++j) {
                matrix[j][Size - 1 - i] = Arr[j];
            }
        }
    }
};


#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
