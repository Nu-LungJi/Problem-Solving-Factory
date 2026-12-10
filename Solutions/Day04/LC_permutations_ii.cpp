// PSFactory | Week02 / Day04 | optional
// LC | Permutations Ii
// https://leetcode.com/problems/permutations-ii/

#include <algorithm>
#include <vector>

using namespace std;
class Solution {
public:
    std::vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> Result;

        std::sort(nums.begin(), nums.end());

        do {
            Result.emplace_back(nums);
        }
        while (next_permutation(nums.begin(), nums.end()));

        return Result;
    }
};
