// PSFactory | Week04 / Day06 | optional
// LC | Minimum Genetic Mutation
// https://leetcode.com/problems/minimum-genetic-mutation/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool Diff1(const string& str1, const string& str2) {
        int Size = static_cast<int>(str1.size());
        int Diff = 0;
        for (int i = 0; i < Size; ++i) {
            if (str1[i] != str2[i]) Diff++;
            if (Diff > 1) return false;
        }

        return true;
    }

    int minMutation(string startGene, string endGene, vector<string>& bank) {
        int Size = static_cast<int>(bank.size());

        vector<bool> CheckList(Size, true);

        queue<string> Queue;
        Queue.push(startGene);

        int Step = 0;
        while (!Queue.empty()) {
            int QSize = static_cast<int>(Queue.size());

            while (QSize--) {
                auto Top = Queue.front();
                Queue.pop();

                if (Top == endGene) return Step;

                for (int i = 0; i < Size; ++i) {
                    if (!CheckList[i]) continue;
                    if (!Diff1(Top, bank[i])) continue;

                    CheckList[i] = false;
                    Queue.push(bank[i]);
                }
            }
            Step++;
        }

        return -1;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
