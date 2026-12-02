// PSFactory | Week01 / Day03 | optional
// LC | Length of Last Word
// https://leetcode.com/problems/length-of-last-word/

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

int lengthOfLastWord(string s) {
    int Size = s.size();

    int count = 0;
    for (int i = Size - 1; i >= 0; --i) {
        if (s[i] == ' '){
            if (count > 0) break;
        }
        else {
            count++;
        }
    }

    return count;
}
