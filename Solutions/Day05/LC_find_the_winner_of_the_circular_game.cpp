// PSFactory | Week05 / Day05 | optional
// LC | Find The Winner Of The Circular Game
// https://leetcode.com/problems/find-the-winner-of-the-circular-game/

// # Need Feedback
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int Solve(int n, int k) {
        if (n == 1) return 0;
        return (Solve(n - 1, k) + k) % n;
    }
    int findTheWinner(int n, int k) {
        return Solve(n, k) + 1;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
