// PSFactory | Week03 / Day03 | optional
// LC | Valid Triangle Number
// https://leetcode.com/problems/valid-triangle-number/

// # Need Feedback necessarily
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int Size = static_cast<int>(nums.size());

        sort(nums.begin(), nums.end());
        int Count = 0;
        
        for (int Front = 0; Front < Size - 2; ++Front) {
            if (nums[Front] == 0) continue;
            int End = Front + 2;

            for (int Middle = Front + 1; Middle < Size - 1; ++Middle) {
                if (End <= Middle) End = Middle + 1;
                while (End < Size && nums[Front] + nums[Middle] > nums[End]) {
                    End++;
                }
                Count += (End - Middle - 1);
            }
        }

        return Count;
    }
};
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
