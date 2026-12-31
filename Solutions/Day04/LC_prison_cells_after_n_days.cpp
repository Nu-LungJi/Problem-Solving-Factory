// PSFactory | Week05 / Day04 | optional
// LC | Prison Cells After N Days
// https://leetcode.com/problems/prison-cells-after-n-days/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> prisonAfterNDays(vector<int>& cells, int n) {
        vector<vector<int>> Past;
        vector<int> Today(8, 0);
        while (n--) {
            for (int i = 1; i < 7; ++i) {
                Today[i] = cells[i - 1] == cells[i + 1];
            }   

            if (Past.size() > 1 && Today == Past[0]) return Past[n % Past.size()];

            Past.push_back(Today);
            cells = Today;
        }
        return cells;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
