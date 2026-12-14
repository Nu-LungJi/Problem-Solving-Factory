// PSFactory | Week03 / Day01 | required
// BOJ | 구간 합 구하기 4
// https://www.acmicpc.net/problem/11659

#include <iostream>
#include <vector>
#include <numeric>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t NumCount, TestCase;
    std::cin >> NumCount >> TestCase;
    
    std::vector<int32_t> vec(NumCount);
    for (int i = 0; i < NumCount; ++i) {
        std::cin >> vec[i];
        if (i > 0) vec[i] += vec[i - 1];
    }
    
    while (TestCase--) {
        int32_t From, To;
        std::cin >> From >> To;
        
        int32_t Result = vec[To - 1];
        if (From > 1) Result -= vec[From - 2];
        
        std::cout << Result << '\n';
    }
    
    return 0;
}