// PSFactory | Week01 / Day02 | optional
// LC | Concatenation of Array
// https://leetcode.com/problems/concatenation-of-array/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution
{
public:
    // Paste the method signature from LeetCode.
};

vector<int> getConcatenation(vector<int>& nums) {
    int size = static_cast<int>(nums.size());

    std::vector<int> ans(size * 2);
    for (int i = 0; i < size; ++i) {
        ans[i] = ans[size + i] = nums[i];
    }

    return ans;
}

int main()
{
    std::vector<int> vec = {1,2,1};
    auto result = getConcatenation(vec);
    for (const auto& val : vec) std::cout << val << " ";
    
    return 0;
}
