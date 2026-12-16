// PSFactory | Week01 / Extra | extra
// LC | Longest Common Prefix
// https://leetcode.com/problems/longest-common-prefix/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.size() == 1) return strs[0];
        string Result;

        std::sort(strs.begin(), strs.end(), [](const auto& front, const auto& back) -> bool{
            if (front.size() < back.size()) return true;
            return false;
        });

        string First = strs[0];
        int Size = strs[0].size();

        for (int i = 1; i <= Size; ++i) {
            Result = First.substr(0, i);
            for (const auto& Elem : strs) {
                for (int k = 0 ; k < i; ++k) {
                    if (Result[k] != Elem[k]) {
                        Result.pop_back();
                        return Result;
                    }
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
