// PSFactory | Week01 / Extra | extra
// BOJ | 대소문자 바꾸기
// https://www.acmicpc.net/problem/2744

#include <iostream>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::string str;
    std::cin >> str;
    
    for (auto& val : str) {
        val = (val >= 'a' ? (val - 'a') + 'A' : (val - 'A') + 'a');
    }
    
    std::cout << str;
    return 0;
}
