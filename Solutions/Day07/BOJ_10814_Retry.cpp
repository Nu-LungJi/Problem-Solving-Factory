// PSFactory | Week01 / Day07 | retry
// BOJ | 나이순 정렬
// https://www.acmicpc.net/problem/10814

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    std::vector<std::pair<int32_t, std::string>> vec(TestCase);
    
    for (int32_t i = 0; i < TestCase; ++i) {
        std::cin >> vec[i].first >> vec[i].second;
    }
    
    std::stable_sort(vec.begin(), vec.end(), [](const auto& front, const auto& back) -> bool {
        return front.first < back.first;
    });
    
    for (int32_t i = 0; i < TestCase; ++i) {
        std::cout << vec[i].first << " " <<  vec[i].second << '\n';
    }
    
    return 0;
}