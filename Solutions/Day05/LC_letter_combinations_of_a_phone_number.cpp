// PSFactory | Week02 / Day05 | optional
// LC | Letter Combinations Of A Phone Number
// https://leetcode.com/problems/letter-combinations-of-a-phone-number/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<char>> LetterList;
    vector<string> Result;

    void Combination(int value) {
        if      (value == 2) LetterList.push_back({ 'a', 'b', 'c' });
        else if (value == 3) LetterList.push_back({ 'd', 'e', 'f' });
        else if (value == 4) LetterList.push_back({ 'g', 'h', 'i' });
        else if (value == 5) LetterList.push_back({ 'j', 'k', 'l' });
        else if (value == 6) LetterList.push_back({ 'm', 'n', 'o' });
        else if (value == 7) LetterList.push_back({ 'p', 'q', 'r', 's' });
        else if (value == 8) LetterList.push_back({ 't', 'u', 'v' });
        else if (value == 9) LetterList.push_back({ 'w', 'x', 'y', 'z' });
    }

    void Recur(string& Storage, int Size, int Start) {
        if (Storage.size() == Size) {
            Result.emplace_back(Storage);
            return ;
        }

        for (int i = 0; i < LetterList[Start].size(); ++i) {
            Storage += LetterList[Start][i];
            Recur(Storage, Size, Start + 1);
            Storage.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        int Size = static_cast<int>(digits.size());

        for (const auto& ch : digits) Combination(ch - '0');
        
        string str;
        Recur(str, Size, 0);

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
