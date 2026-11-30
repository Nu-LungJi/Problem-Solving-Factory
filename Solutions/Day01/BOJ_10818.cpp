// PSFactory | Week01 / Day01 | required
// BOJ | 최소, 최대
// https://www.acmicpc.net/problem/10818

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int32_t Count = 0;
    std::cin >> Count;
    
    std::vector<int32_t> vec(Count);
    for (int i = 0; i < Count; ++i) {
        std::cin >> vec[i];
    }
    
    std::cout << *std::min_element(vec.begin(), vec.end()) << " " << *std::max_element(vec.begin(), vec.end());
    return 0;
}