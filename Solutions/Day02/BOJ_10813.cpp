// PSFactory | Week01 / Day02 | required
// BOJ | 공 바꾸기
// https://www.acmicpc.net/problem/10813

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    std::iota(vec.begin(), vec.end(), 1);
    
    while (M--) {
        int32_t i, j;
        std::cin >> i >> j;
        if (i == j) continue;
        
        std::swap(vec[i-1], vec[j-1]);
    }
    
    for (const auto& val : vec) std::cout << val << " ";
    
    return 0;
}
