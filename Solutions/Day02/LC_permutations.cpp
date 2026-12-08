// PSFactory | Week02 / Day02 | required
// LC | Permutations
// https://leetcode.com/problems/permutations/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution
{
public:
    vector<vector<int>> permute(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());

        vector<vector<int>> Result;
        
        do {
            Result.emplace_back(nums);
        }
        while(std::next_permutation(nums.begin(), nums.end()));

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
