// PSFactory | Week03 / Day04 | optional
// LC | Find First And Last Position Of Element In Sorted Array
// https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int FirstIndex(vector<int>& nums, int target) {
        int Front = 0, End = nums.size() - 1, Output = 0;
        while (Front <= End) {
            int Middle = Front + (End - Front) / 2;
            if (nums[Middle] == target) {
                Output = Middle;
                End = Middle - 1;
            }
            else if (nums[Middle] < target) {
                Front = Middle + 1;
            }
            else {
                End = Middle - 1;
            }
        }

        return Output;
    }

    int LastIndex(vector<int>& nums, int target) {
        int Front = 0, End = nums.size() - 1, Output = 0;
        while (Front <= End) {
            int Middle = Front + (End - Front) / 2;
            if (nums[Middle] == target) {
                Output = Middle;
                Front = Middle + 1;
            }
            else if (nums[Middle] < target) {
                Front = Middle + 1;
            }
            else {
                End = Middle - 1;
            }
        }

        return Output;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> Result = { -1, -1 };
        int Size = static_cast<int>(nums.size());
        int Front = 0, End = Size - 1;

        while (Front <= End) {
            int Middle = Front + (End - Front) / 2;
            if (nums[Middle] < target) {
                Front = Middle + 1;
            }
            else if (nums[Middle] > target) {
                End = Middle - 1;
            }
            else {
                Result[0] = FirstIndex(nums, target);
                Result[1] = LastIndex(nums, target);
                break;
            }
        }

        return Result;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
