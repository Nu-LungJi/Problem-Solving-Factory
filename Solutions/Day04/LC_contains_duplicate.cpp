// PSFactory | Week01 / Day04 | optional
// LC | Contains Duplicate
// https://leetcode.com/problems/contains-duplicate/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    std::unordered_set<int> set;
    for (const auto& val : nums) {
        if (!set.insert(val).second) return true;
    }

    return false;
}

int main() {
    
    return 0;
}
