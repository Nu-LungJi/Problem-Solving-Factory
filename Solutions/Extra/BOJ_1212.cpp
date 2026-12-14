// PSFactory | Week01 / Extra | extra
// BOJ | 8진수 2진수
// https://www.acmicpc.net/problem/1212

#include <iostream>
#include <array>
#include <string>
#include <algorithm>
#include <cmath>

std::array<std::string, 8> BitSet = {
    "000", "001", "010", "011", "100", "101", "110", "111"
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::string Input;
    std::cin >> Input;
    
    std::string Result;
    for (const auto& str : Input) {
        Result += BitSet[str - '0'];
    }
    
    for (int i = 0; i < Result.size(); ++i) {
        if (Result[i] == '1') {
            Result = Result.substr(i);
            std::cout << Result;
            return 0;
        }
    }
    std::cout << 0;
    
    return 0;
}