// PSFactory | Week03 / Day03 | optional
// LC | Two Sum Ii Input Array Is Sorted
// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int Size = static_cast<int>(numbers.size());
        int Front = 0, End = Size - 1;
        while (Front < End) {
            int Result = numbers[Front] + numbers[End];
            if (Result > target) {
                End--;
            }
            else if (Result < target) {
                Front++;
            }
            else break;
        }

        return vector<int>{Front + 1, End + 1};
    }
};
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
