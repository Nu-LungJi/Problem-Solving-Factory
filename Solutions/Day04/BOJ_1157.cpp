// PSFactory | Week01 / Day04 | required
// BOJ | 단어 공부
// https://www.acmicpc.net/problem/1157

#include <iostream>
#include <vector>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string str;
    std::cin >> str;
    
    std::vector<int32_t> vec(26, 0);
    int32_t MaxValue = 0;
    for (const auto& s : str) {
        int Index = (s >= 'a' && s <= 'z') ? (s - 'a') : (s - 'A');
        vec[Index]++;
        MaxValue = std::max(MaxValue, vec[Index]);
    }
    
    int Count = 0, target = -1;
    for (int i = 0; i < 26; ++i) {
        if (vec[i] == MaxValue && MaxValue > 0) {
            Count++;
            target = i;
        }
    }
    if (Count > 1) {
        std::cout << '?';
        return 0;
    }
    else if (target != -1)
        std::cout << static_cast<char>('A' + target); 
    
    return 0;
}