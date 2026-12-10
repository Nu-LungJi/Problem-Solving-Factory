// PSFactory | Week02 / Day04 | required
// BOJ | N과 M (4)
// https://www.acmicpc.net/problem/15652

#include <iostream>
#include <vector>

void Recur(std::vector<int32_t>& Storage, int32_t MaxValue, int32_t Limit,
          int32_t Start) {
    if (Storage.size() == Limit) {
        for (const auto& val : Storage) std::cout << val << " ";
        std::cout << '\n';
        return;
    }
    
    for (int i = Start; i <= MaxValue; ++i) {
        Storage.push_back(i);
        Recur(Storage, MaxValue, Limit, i);
        Storage.pop_back();
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> Storage;
    Recur(Storage, N, M, 1);
    
    return 0;
}