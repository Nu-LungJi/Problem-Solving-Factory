// PSFactory | Week01 / Day05 | optional
// BOJ | 커트라인
// https://www.acmicpc.net/problem/25305

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t Person, Award;
    std::cin >> Person >> Award;
    
    std::vector<int32_t> vec(Person);
    for (int i = 0; i < Person; ++i) {
        std::cin >> vec[i];
    }
    
    std::sort(vec.begin(), vec.end());
    
    std::cout << vec[Person - Award];
    
    return 0;
}
