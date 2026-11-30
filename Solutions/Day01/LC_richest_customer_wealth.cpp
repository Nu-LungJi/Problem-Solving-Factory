// PSFactory | Week01 / Day01 | optional
// LC | Richest Customer Wealth
// https://leetcode.com/problems/richest-customer-wealth/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
using namespace std;

class Solution
{
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int Max = 0;
        for (const auto& Asset : accounts) {
            Max = std::max(std::accumulate(Asset.begin(), Asset.end(), 0), Max);
        }

        return Max;
    }
};

int main()
{
    Solution S;
    vector<vector<int>> s = {{1,5},{7,3},{3,5}};
    S.maximumWealth(s);
    
    return 0;
}
