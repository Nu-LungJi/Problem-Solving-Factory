// PSFactory | Week03 / Day03 | required
// LC | 3sum
// https://leetcode.com/problems/3sum/

// # Need Feedback
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int Size = static_cast<int>(nums.size());
        sort(nums.begin(), nums.end());
        vector<vector<int>> Result;

        array<int, 3> PastResult = { nums[0] - 1, nums[0] - 1, nums[0] - 1 };
        for (int Front = 0; Front < Size - 2; ++Front) {
            if (nums[Front] > 0) break;
            if (Front > 0 && nums[Front] == nums[Front - 1]) continue;

            int Middle = Front + 1;
            int End = Size - 1;

            while (Middle < End) {
                int Sum = nums[Front] + nums[Middle] + nums[End];
                if (Sum < 0) {
                    Middle++;
                }
                else if (Sum > 0) {
                    End--;
                }
                else {
                    Result.emplace_back(vector<int>{nums[Front], nums[Middle], 
                        nums[End]});
                    while (Middle < End && nums[Middle] == nums[Middle + 1]) Middle++;
                    while (Middle < End && nums[End] == nums[End - 1]) End--;

                    Middle++;
                    End--;
                }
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
