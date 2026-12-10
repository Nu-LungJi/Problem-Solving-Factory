// PSFactory | Week01 / Extra | extra
// BOJ | 바구니 순서 바꾸기
// https://www.acmicpc.net/problem/10812

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    std::iota(vec.begin(), vec.end(), 1);
    
    int32_t i, j, k;
    while (M-- && std::cin >> i >> j >> k) {
        auto Start = vec.begin() + (i - 1);
        auto Mid = vec.begin() + (k - 1);
        auto End = vec.begin() + j;
        
        
        std::rotate(Start, Mid, End);
    }
    
    for (const auto& val : vec) std::cout << val << " ";
    
    return 0;
}