// PSFactory | Week02 / Day07 | retry
// LC | Generate Parentheses
// https://leetcode.com/problems/generate-parentheses/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<string> Result;
    void Recur(string& str, int Starter, int Ender) {           
        if (Starter == 0 && Ender == 0) {
            Result.emplace_back(str);

            return;
        }

        if (Starter > 0) {
            str += '(';
            Recur(str, Starter - 1, Ender);
            str.pop_back();
        }
        if (Ender > 0 && Starter < Ender) {
            str += ')';
            Recur(str, Starter, Ender - 1);
            str.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        string str;
        Recur(str, n, n);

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
