// PSFactory | Week01 / Extra | extra
// BOJ | 카드 역배치
// https://www.acmicpc.net/problem/10804

#include <iostream>
#include <algorithm>
#include <numeric>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::vector<int32_t> List(20);
    std::iota(List.begin(), List.end(), 1);
    
    for (int i = 0; i < 10; ++i) {
        int32_t A, B;
        std::cin >> A >> B;
        
        auto Start = List.begin() + (A - 1);
        auto End = List.begin() + B;
        std::reverse(Start, End);
    }
    
    for (const auto& val : List) std::cout << val << " ";
    
    return 0;
}