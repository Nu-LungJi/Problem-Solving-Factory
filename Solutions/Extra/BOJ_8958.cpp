// PSFactory | Week01 / Extra | extra
// BOJ | OX퀴즈
// https://www.acmicpc.net/problem/8958

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    std::string str;
    while (TestCase-- && std::cin >> str) {
        int32_t Stack = 0, Score = 0;
        for (const auto& s : str) {
            if (s == 'O') {
                Stack++;
                Score += Stack;
            }
            else {
                Stack = 0;
            }
        }
        
        std::cout << Score << '\n';
    }
    
    return 0;
}