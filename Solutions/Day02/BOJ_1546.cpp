// PSFactory | Week01 / Day02 | optional
// BOJ | 평균
// https://www.acmicpc.net/problem/1546

#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    float Count = 0;
    std::cin >> Count;
    
    std::vector<float> vec(Count, 0);
    float MaxValue = 0;
    for (int i = 0; i < Count; ++i) {
        std::cin >> vec[i];
        
        MaxValue = std::max(MaxValue, vec[i]);
    }
    
    float Total = 0;
    for (int i = 0; i < Count; ++i) {
        Total += vec[i]/MaxValue * 100.f;
    }
    std::cout << Total / Count;
    
    
    return 0;
}