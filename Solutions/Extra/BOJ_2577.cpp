// PSFactory | Week01 / Extra | extra
// BOJ | 숫자의 개수
// https://www.acmicpc.net/problem/2577

#include <iostream>
#include <vector>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t A = 0, B = 0, C = 0, Result = 0;
    std::cin >> A >> B >> C;
    Result = A * B * C;
    
    std::vector<int32_t> vec(10, 0);
    
    std::string str = std::to_string(Result);
    for (const auto& s : str) {
        vec[(char)s - '0']++;
    }
    
    for (const auto& v : vec) {
        std::cout << v << '\n';
    }
    
    return 0;
}