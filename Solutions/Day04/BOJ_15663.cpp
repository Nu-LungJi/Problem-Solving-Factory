// PSFactory | Week02 / Day04 | required
// BOJ | N과 M (9)
// https://www.acmicpc.net/problem/15663

#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

std::set<std::vector<int32_t>> ResultStorage;
std::vector<bool> Flags;

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Storage, int32_t Limit) {
    if (Storage.size() == Limit) {
        ResultStorage.insert(Storage);
        return;
    }
    
    for (int i = 0; i < vec.size(); ++i) {
        if (Flags[i]) {
            Flags[i] = false;
            Storage.push_back(vec[i]);
            Recur(vec, Storage, Limit);
            Storage.pop_back();
            Flags[i] = true;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    for (int i = 0; i < N; ++i) std::cin >> vec[i];

    Flags.resize(N, true);
    
    std::vector<int32_t> Storage;
    Recur(vec, Storage, M);
    
    for (const auto& Storage : ResultStorage) {
        for (const auto& val : Storage) {
            std::cout << val << " ";
        }
        std::cout << '\n';
    }
    
    return 0;
}
