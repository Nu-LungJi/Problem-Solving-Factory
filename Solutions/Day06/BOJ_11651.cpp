// PSFactory | Week01 / Day06 | optional
// BOJ | 좌표 정렬하기 2
// https://www.acmicpc.net/problem/11651

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    std::vector<std::pair<int32_t, int32_t>> vec(TestCase);
    for (int i = 0; i < TestCase; ++i) {
        std::cin >> vec[i].first >> vec[i].second;
    }
    
    std::sort(vec.begin(), vec.end(), [](const auto& front, const auto& back) -> bool {
        if (front.second != back.second) return front.second < back.second;
        return front.first < back.first;
    });
    
    for (const auto& val : vec) {
        std::cout << val.first << " " << val.second << '\n';
    }
    
    return 0;
}