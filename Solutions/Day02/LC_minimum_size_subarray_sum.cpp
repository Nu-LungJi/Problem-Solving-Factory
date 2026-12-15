// PSFactory | Week03 / Day02 | optional
// LC | Minimum Size Subarray Sum
// https://leetcode.com/problems/minimum-size-subarray-sum/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int Size = static_cast<int>(nums.size());
        for (int i = 1; i < Size; ++i) nums[i] += nums[i - 1];

        int Front = 0, End = 0, MinLen = 100'000'000;
        while(End < Size) {
            int Sum = nums[End] - (Front > 0 ? nums[Front - 1] : 0);
            if (Sum < target) End++;
            else {
                MinLen = std::min(MinLen, End - Front + 1);
                Front++;
            }
        }

        return MinLen == 100'000'000 ? 0 : MinLen;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
