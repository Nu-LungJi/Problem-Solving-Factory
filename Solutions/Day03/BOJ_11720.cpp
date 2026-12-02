// PSFactory | Week01 / Day03 | optional
// BOJ | 숫자의 합
// https://www.acmicpc.net/problem/11720

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t Size;
    std::cin >> Size;
    
    std::string str;
    std::cin >> str;
    
    int32_t Result = 0;
    for (int i = 0; i < Size; ++i) {
        Result += (str[i] - '0');
    }
    
    std::cout << Result;
    
    return 0;
}