// PSFactory | Week02 / Day04 | optional
// LC | Subsets Ii
// https://leetcode.com/problems/subsets-ii/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    void Recur(vector<int>& nums, vector<int>& Storage, int Start,
        vector<vector<int>>& Result) {
        Result.emplace_back(Storage);

        for (int i = Start; i < nums.size(); ++i) {
            if (i > Start && nums[i] == nums[i - 1]) continue;
            
            Storage.push_back(nums[i]);
            Recur(nums, Storage, i + 1, Result);
            Storage.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> Result;

        vector<int> Storage;
        sort(nums.begin(), nums.end());
        Recur(nums, Storage, 0, Result);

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
