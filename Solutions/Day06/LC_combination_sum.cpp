// PSFactory | Week02 / Day06 | optional
// LC | Combination Sum
// https://leetcode.com/problems/combination-sum/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> Result;
    void Recur(vector<int>& candidates, vector<int>& Storage, 
        int target, int Sum, int Start) {
        if (Sum >= target) {
            if (Sum == target) Result.emplace_back(Storage);

            return;
        }
        for (int i = Start; i < candidates.size(); ++i) {
            if (Sum + candidates[i] > target) continue;

            Storage.push_back(candidates[i]);
            Recur(candidates, Storage, target, Sum + candidates[i], i);
            Storage.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> Storage;
        Recur(candidates, Storage, target, 0, 0);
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
