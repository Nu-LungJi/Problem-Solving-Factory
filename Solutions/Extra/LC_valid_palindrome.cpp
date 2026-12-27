// PSFactory | Week01 / Extra | extra
// LC | Valid Palindrome
// https://leetcode.com/problems/valid-palindrome/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int Size = static_cast<int>(s.size());
        if (Size == 1) return true;

        string str;
        for (int i = 0; i < Size; ++i) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                str += (s[i] + 32);
            }
            if ((s[i] >= 'a' && s[i] <= 'z') ||
                (s[i] >= '0' && s[i] <= '9')) {
                str += s[i];
                }
        }

        string revstr = str;
        std::reverse(revstr.begin(), revstr.end());

        return str == revstr ? true : false;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
