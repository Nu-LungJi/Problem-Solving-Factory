// PSFactory | Week01 / Day04 | optional
// BOJ | 알파벳 찾기
// https://www.acmicpc.net/problem/10809

#include <iostream>
#include <vector>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string str;
    std::cin >> str;
    
    int Size = static_cast<int>(str.size());
    
    std::vector<int> vec(26, -1);
    for (int i = 0; i < Size; ++i) {
        auto& p = vec[str[i] - 'a'];
        if (p != -1) continue;
        p = i;
    }
    
    for (const auto& val : vec) {
        std::cout << val << " ";
    }
    
    return 0;
}