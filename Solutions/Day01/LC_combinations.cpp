// PSFactory | Week02 / Day01 | optional
// LC | Combinations
// https://leetcode.com/problems/combinations/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> Storage;
    void Loop(vector<int>& vec, int n, int k, int start) {
        if (vec.size() == k) {
            Storage.emplace_back(vec);
            return;
        }

        for (int i = start + 1; i <= n; ++i) {
            vec.push_back(i);
            Loop(vec, n, k, i);
            vec.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {
        vector<int> NumbList;
        Loop(NumbList, n, k, 0);

        return Storage;
    }
};