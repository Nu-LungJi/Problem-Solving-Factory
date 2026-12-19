// PSFactory | Week03 / Day06 | optional
// LC | Non-overlapping Intervals
// https://leetcode.com/problems/non-overlapping-intervals/

// # Need FeedBack

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const auto& Front, const auto& Back)-> bool {
            if (Front[1] != Back[1]) return Front[1] < Back[1];
            return Front[0] < Back[0];
        });

        int Size = static_cast<int>(intervals.size());
        int Count = 0, LastTime = -50002;
        for (int i = 0; i < Size; ++i) {
            if (intervals[i][0] >= LastTime) {
                Count++;
                LastTime = intervals[i][1];
            }
        }

        return Size - Count;
    }
};
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
