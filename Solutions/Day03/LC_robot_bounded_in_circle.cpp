// PSFactory | Week05 / Day03 | optional
// LC | Robot Bounded In Circle
// https://leetcode.com/problems/robot-bounded-in-circle/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<pair<int, int>> Direction = {
        {0, 1}, {-1, 0}, {0, -1}, {1, 0}
    };

    bool isRobotBounded(string instructions) {
        int CurDirIdx = 0;
        pair<int, int> CurPos = {0, 0};

        for (int i = 0; i < 4; ++i) {
            for (const auto& inst : instructions) {
                if      (inst == 'L') CurDirIdx = (CurDirIdx + 1) % 4;
                else if (inst == 'R') CurDirIdx = (CurDirIdx - 1 < 0) ? 3 : (CurDirIdx - 1);
                else {
                    CurPos.first  += Direction[CurDirIdx].first;
                    CurPos.second += Direction[CurDirIdx].second;
                }
            }
        }
        

        return CurPos.first == 0 && CurPos.second == 0;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
