// PSFactory | Week01 / Extra | extra
// LC | Move Zeroes
// https://leetcode.com/problems/move-zeroes/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = 0;
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] != 0) nums[j++] = nums[i];
        }

        for (;j < nums.size(); ++j) nums[j] = 0;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
