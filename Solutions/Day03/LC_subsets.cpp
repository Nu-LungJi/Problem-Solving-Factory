// PSFactory | Week02 / Day03 | required
// LC | Subsets
// https://leetcode.com/problems/subsets/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> Result;

    void Recur(vector<int>& nums, vector<int>& Storage, int Start) {
        Result.emplace_back(Storage);

        for (int i = Start; i < nums.size(); ++i) {
            Storage.push_back(nums[i]);
            Recur(nums, Storage, i + 1);
            Storage.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> Storage;

        Recur(nums, Storage, 0);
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
