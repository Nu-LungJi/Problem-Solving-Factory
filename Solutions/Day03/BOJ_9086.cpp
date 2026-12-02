// PSFactory | Week01 / Day03 | optional
// BOJ | 문자열
// https://www.acmicpc.net/problem/9086

#include <iostream>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    while (TestCase--) {
        std::string str;
        std::cin >> str;
        
        auto iter = str.end();
        std::cout << *str.begin() << *(--iter) << '\n';
    }
    
    return 0;
}