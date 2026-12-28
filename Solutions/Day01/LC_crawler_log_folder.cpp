// PSFactory | Week05 / Day01 | optional
// LC | Crawler Log Folder
// https://leetcode.com/problems/crawler-log-folder/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minOperations(vector<string>& logs) {
        int Stack = 0;
        for (const auto& log : logs) {
            if (log == "../") {
                if (Stack == 0) continue;
                Stack--;
            }
            else if (log == "./") {
                continue;
            }
            else {
                Stack++;
            }
        }

        return Stack;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
