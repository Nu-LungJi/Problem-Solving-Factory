// PSFactory | Week01 / Day04 | required
// BOJ | 나머지
// https://www.acmicpc.net/problem/3052

#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::unordered_map<int32_t, int32_t> map;
    
    for (int i = 0; i < 10; ++i) {
        int32_t temp;
        std::cin >> temp;
        
        map[temp % 42]++;
    }
    std::cout << map.size();
    return 0;
}