// PSFactory | Week01 / Day05 | required
// BOJ | 수 정렬하기 2
// https://www.acmicpc.net/problem/2751

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    std::vector<int32_t> vec(TestCase);
    
    for (int32_t i = 0; i < TestCase; ++i) {
        std::cin >> vec[i];
    }
    
    std::sort(vec.begin(), vec.end());
    
    for (const auto& val : vec) std::cout << val << '\n';
    
    return 0;
}