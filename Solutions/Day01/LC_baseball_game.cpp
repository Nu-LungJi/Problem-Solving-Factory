// PSFactory | Week05 / Day01 | optional
// LC | Baseball Game
// https://leetcode.com/problems/baseball-game/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> Result;

        int OSize = static_cast<int>(operations.size());
        for (int i = 0; i < OSize; ++i) {
            if (operations[i] == "D") {
                if (Result.empty()) continue;
                Result.push_back(Result.back() * 2);
            }
            else if (operations[i] == "C") {
                if (Result.empty()) continue;
                Result.pop_back();
            }
            else if (operations[i] == "+") {
                int Size = Result.size();
                if (Size < 2) continue;
                Result.push_back(Result[Size - 1] + Result[Size - 2]);
            }
            else {
                Result.push_back(std::stoi(operations[i]));
            }
        }

        return std::accumulate(Result.begin(), Result.end(), 0);
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
