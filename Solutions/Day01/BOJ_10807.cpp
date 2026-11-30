// PSFactory | Week01 / Day01 | optional
// BOJ | 개수 세기
// https://www.acmicpc.net/problem/10807

#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    uint32_t Count = 0;
    std::cin >> Count;
    
    std::vector<uint32_t> vec(Count);
    
    for (int i = 0; i < Count; ++i) {
        std::cin >> vec[i];
    }
    uint32_t Find = 0;
    std::cin >> Find;
    
    Count = 0;
    for (const auto& val : vec){
        if (Find == val) Count++;
    }
    
    std::cout << Count;
    
    return 0;
}