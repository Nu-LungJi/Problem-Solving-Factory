// PSFactory | Week01 / Extra | extra
// BOJ | 다이얼
// https://www.acmicpc.net/problem/5622

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::string str;
    std::cin >> str;
    
    int32_t Second = 0;
    for (auto& s : str) {
        if (s == 'Z') s -= 1;
        if (s >= 'S') s -= 1;

        Second += ((s - 'A') / 3 + 3);
    }

    std::cout << Second;
    
    return 0;
}