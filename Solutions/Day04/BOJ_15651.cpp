// PSFactory | Week02 / Day04 | optional
// BOJ | N과 M (3)
// https://www.acmicpc.net/problem/15651

#include <iostream>
#include <vector>

void Recur(std::vector<int32_t>& Storage, int32_t MaxValue, int32_t Limit) {
    if (Storage.size() == Limit) {
        for (const auto& val : Storage) std::cout << val << " ";
        std::cout << '\n';
        return;
    }
    
    for (int i = 1; i <= MaxValue; ++i) {
        Storage.push_back(i);
        Recur(Storage, MaxValue, Limit);
        Storage.pop_back();
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    
    std::cin >> N >> M;
    
    std::vector<int32_t> Storage;
    Recur(Storage, N, M);
    
    return 0;
}