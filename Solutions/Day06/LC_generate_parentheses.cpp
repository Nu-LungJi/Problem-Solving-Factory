// PSFactory | Week02 / Day06 | required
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
    void Recur(string& str, int Front, int Back) {           
        if (Front == 0 && Back == 0) {
            Result.emplace_back(str);
            return ;
        }
        if (Front > 0) {
            str += '(';
            Recur(str, Front - 1, Back);
            str.pop_back();
        }
        if (Back > Front) {
            str += ')';
            Recur(str, Front, Back - 1);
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
