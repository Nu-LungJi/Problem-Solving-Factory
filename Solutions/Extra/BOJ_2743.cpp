// PSFactory | Week01 / Extra | extra
// BOJ | 단어 길이 재기
// https://www.acmicpc.net/problem/2743

#include <iostream>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::string str;
    std::cin >> str;
    std::cout << static_cast<int32_t>(str.size());
    return 0;
}
