// PSFactory | Week05 / Day01 | optional
// LC | Robot Return To Origin
// https://leetcode.com/problems/robot-return-to-origin/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool judgeCircle(string moves) {
        int X = 0, Y = 0;
        for (const auto& move : moves) {
            if (move == 'U') Y++;
            else if (move == 'R') X++;
            else if (move == 'L') X--;
            if (move == 'D') Y--;
        }
        return X == 0 && Y == 0;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
