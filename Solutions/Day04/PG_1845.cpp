// PSFactory | Week01 / Day04 | optional
// PG | 폰켓몬
// https://school.programmers.co.kr/learn/courses/30/lessons/1845

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

// Paste the solution function signature from Programmers.
int solution(vector<int> nums) {
    int Size = static_cast<int>(nums.size());
    int PickCount = Size / 2;
    
    unordered_set<int> set;
    for (const auto& val : nums) {
        set.insert(val);
    }
    
    int Result = std::min(static_cast<int>(set.size()), PickCount);
    
    return Result;
}

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
