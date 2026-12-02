// PSFactory | Week01 / Day03 | required
// BOJ | 문자열 반복
// https://www.acmicpc.net/problem/2675

#include <iostream>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    while (TestCase--) {
        int32_t LoopCount;
        std::cin >> LoopCount;
        
        std::string str;
        std::cin >> str;
        
        for (const auto& s : str) {
            for (int32_t i = 0; i < LoopCount; ++i) std::cout << s;
        }
        std::cout << '\n';
    }
    
    return 0;
}
