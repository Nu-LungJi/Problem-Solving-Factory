// PSFactory | Week03 / Day01 | optional
// LC | Range Sum Query - Immutable
// https://leetcode.com/problems/range-sum-query-immutable/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class NumArray {
public:
    vector<int> Storage;
    NumArray(vector<int>& nums) {
        Storage.push_back(nums[0]);
        for (int i = 1; i < nums.size(); ++i) {
            Storage.push_back(nums[i] + Storage[i - 1]);
        }
    }
    
    int sumRange(int left, int right) {
        int Result = Storage[right];
        if (left > 0) Result -= Storage[left - 1];
        return Result;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
