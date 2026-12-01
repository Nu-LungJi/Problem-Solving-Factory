// PSFactory | Week01 / Day02 | optional
// BOJ | 공 넣기
// https://www.acmicpc.net/problem/10810

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N, 0);
    
    while (M--){
        int32_t i, j, k;
        std::cin >> i >> j >> k;
        
        for (int t = i; t <= j; ++t) 
            vec[t - 1] = k;
    }
    
    for (const auto& val : vec) std::cout << val << " ";
    
    return 0;
}