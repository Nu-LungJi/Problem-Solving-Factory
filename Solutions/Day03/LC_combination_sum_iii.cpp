// PSFactory | Week02 / Day03 | optional
// LC | Combination Sum Iii
// https://leetcode.com/problems/combination-sum-iii/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
using namespace std;

class Solution {
public:
    vector<vector<int>> Result;
    void Recur(vector<int>& vec, vector<int>& Storage, int k, int n, int Start) {
        if (Storage.size() == k && std::accumulate(Storage.begin(), Storage.end(), 0) == n) {
            sort(Storage.begin(), Storage.end());
            Result.emplace_back(Storage);
            return ;
        }

        for (int i = Start; i < vec.size(); ++i) {
            Storage.push_back(vec[i]);
            Recur(vec, Storage, k, n, i + 1);
            Storage.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> vec(9);
        std::iota(vec.begin(), vec.end(), 1);

        if (n < accumulate(vec.begin(), vec.begin() + k, 0)) return Result;

        vector<int> Storage;
        Recur(vec, Storage, k, n, 0);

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
