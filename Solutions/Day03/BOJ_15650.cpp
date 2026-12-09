// PSFactory | Week02 / Day03 | required
// BOJ | N과 M (2)
// https://www.acmicpc.net/problem/15650

#include <iostream>
#include <vector>

void Recur(std::vector<int32_t>& vec, int32_t N, int32_t M, int32_t Start) {
    if (vec.size() == M) {
        for (const auto& val : vec) std::cout << val << " ";
        std::cout << '\n';
    }
    
    for (int i = Start; i <= N; ++i) {
        vec.push_back(i);
        Recur(vec, N, M, i + 1);
        vec.pop_back();
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    if (N == M) {
        for (int i = 1; i <= N; ++i) std::cout << i << " ";
        return 0;
    }
    
    std::vector<int32_t> Storage;
    Recur(Storage, N, M, 1);
    
    return 0;
}