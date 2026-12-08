// PSFactory | Week02 / Day02 | optional
// BOJ | 모든 순열
// https://www.acmicpc.net/problem/10974

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N;
    std::cin >> N;
    
    std::vector<int32_t> vec(N, 0);
    std::iota(vec.begin(), vec.end(), 1);
    
    do {
        for (const auto& val : vec) std::cout << val << " ";
        std::cout << '\n';
    }while(std::next_permutation(vec.begin(), vec.end()));
    
    return 0;
}