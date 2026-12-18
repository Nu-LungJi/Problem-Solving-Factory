// PSFactory | Week03 / Day05 | optional
// LC | Koko Eating Bananas
// https://leetcode.com/problems/koko-eating-bananas/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());
        int Front = 1, End = piles.back(), Answer = 0;

        while (Front <= End) {
            int Middle = Front + (End - Front) / 2;
            int Sum = 0;
            for (const auto& val : piles) {
                Sum += (val / Middle);
                if (val % Middle != 0) Sum++;
                if (Sum > h) break;
            }
                

            if (Sum > h) {
                Front = Middle + 1;
            }
            else {
                Answer = Middle;
                End = Middle - 1;
            }
        }

        return Answer;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
