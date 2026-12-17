// PSFactory | Week03 / Day04 | optional
// LC | Binary Search
// https://leetcode.com/problems/binary-search/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int Size = static_cast<int>(nums.size());

        int Front = 0, End = Size - 1, Output = -1;
        while (Front <= End) {
            int Middle = Front + (End - Front) / 2;
            if (nums[Middle] < target) {
                Front = Middle + 1;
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
