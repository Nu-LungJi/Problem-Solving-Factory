// PSFactory | Week01 / Day06 | required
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
    
    std::vector<std::pair<int32_t, std::string>> List(TestCase);
    
    for (int i = 0 ; i < TestCase; ++i) {
        std::string Name;
        int32_t Age;
        std::cin >> Age >> Name;
        
        List[i] = {Age, Name};
    }
    
    std::stable_sort(List.begin(), List.end(), [](const auto& first, const auto& second) -> bool {
        return first.first < second.first;
    });
    
    for (const auto& p : List) {
        std::cout << p.first << " " << p.second << '\n';
    }
    return 0;
}
