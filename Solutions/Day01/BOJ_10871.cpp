// PSFactory | Week01 / Day01 | optional
// BOJ | X보다 작은 수
// https://www.acmicpc.net/problem/10871

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    uint32_t Count = 0, Border = 0;
    std::cin >> Count >> Border;
    
    std::vector<uint32_t> Vec(Count);
    for (int i = 0; i < Count; ++i) {
        std::cin >> Vec[i];
    }
    
    for (const auto& val : Vec) {
        if (val < Border) std::cout << val << " ";
    }
    
    return 0;
}
