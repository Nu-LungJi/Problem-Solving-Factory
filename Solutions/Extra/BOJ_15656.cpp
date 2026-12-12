// PSFactory | Week02 / Extra | extra
// BOJ | N과 M (7)
// https://www.acmicpc.net/problem/15656

// Feedback 필요

#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Storage,
          int32_t M) {
    if (Storage.size() == M) {
        for (const auto& val : Storage) std::cout << val << " ";
        std::cout << '\n';
        
        return ;
    }
    int32_t past = -1;
    for (int i = 0; i < vec.size(); ++i) {
        if (past == vec[i]) continue;
        past = vec[i];
        Storage.push_back(vec[i]);
        Recur(vec, Storage, M);
        Storage.pop_back();
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    for (int i = 0; i < N; ++i) std::cin >> vec[i];
    
    std::sort(vec.begin(), vec.end());

    std::vector<int32_t> Storage;
    Recur(vec, Storage, M);
    
    return 0;
}