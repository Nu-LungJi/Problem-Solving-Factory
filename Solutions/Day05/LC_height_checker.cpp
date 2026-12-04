// PSFactory | Week01 / Day05 | optional
// LC | Height Checker
// https://leetcode.com/problems/height-checker/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int Size = static_cast<int>(heights.size());
        vector<int> Origin(Size);
        std::copy(heights.begin(), heights.end(), Origin.begin());
        std::sort(heights.begin(), heights.end());

        int NotMatchCount = 0;
        for (int i = 0; i < Size; ++i) {
            if (Origin[i] != heights[i]) NotMatchCount++;
        }

        return NotMatchCount;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
