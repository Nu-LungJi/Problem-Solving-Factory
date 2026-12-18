// PSFactory | Week03 / Day05 | required
// PG | 입국심사
// https://school.programmers.co.kr/learn/courses/30/lessons/43238

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// Paste the solution function signature from Programmers.
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

long long solution(int n, vector<int> times) {
    
    
    sort(times.begin(), times.end());
    long long Front = 1, End = static_cast<long long>(times.back()) * n, Answer = 0;
    
    while (Front <= End) {
        long long Middle = Front + (End - Front) / 2;
        
        long long Sum = 0;
        for (const auto& val : times) {
            Sum += (Middle / val);
            if (Sum >= static_cast<long long>(n)) break;
        }
        
        if (Sum >= n) {
            Answer = Middle;
            End = Middle - 1;
        }
        else {
            Front = Middle + 1;
        }
    }
    
    return Answer;
}
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
