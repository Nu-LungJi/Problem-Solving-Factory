// PSFactory | Week03 / Day04 | optional
// LC | Search Insert Position
// https://leetcode.com/problems/search-insert-position/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// # Need Feedback

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int Size = static_cast<int>(nums.size());
        int Front = 0, End = Size - 1, Output = 0;
        while (Front <= End) {
            int Middle = Front + (End - Front) / 2;
            if (nums[Middle] < target) {
                Output = Front = Middle + 1;
            }
            else if (nums[Middle] > target) {
                End = Middle - 1;
            }
            else {
                Output = Middle;
                break;
            }
        }

        return Output;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
