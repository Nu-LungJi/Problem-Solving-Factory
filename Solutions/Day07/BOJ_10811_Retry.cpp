// PSFactory | Week01 / Day07 | retry
// BOJ | 바구니 뒤집기
// https://www.acmicpc.net/problem/10811

#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    std::iota(vec.begin(), vec.end(), 1);
    
    for (int k = 0; k < M; ++k) {
        int32_t i, j;
        std::cin >> i >> j;
        if (i == j) continue;
        
        auto begin = vec.begin() + (i - 1);
        auto end = vec.begin() + j;
        
        std::reverse(begin, end);
    }
    
    for (const auto& val : vec) {
        std::cout << val << " ";
    }
    
    return 0;
}