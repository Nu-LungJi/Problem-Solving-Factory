// PSFactory | Week02 / Extra | extra
// BOJ | N과 M (12)
// https://www.acmicpc.net/problem/15666

#include <iostream>
#include <vector>
#include <algorithm>

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Storage,
          int32_t Start, int32_t M) {
    if (Storage.size() == M) {
        for (const auto& val : Storage) std::cout << val << " ";
        std::cout << '\n';
        
        return;
    }
    
    int32_t Past = -1;
    for (int i = Start; i < vec.size(); ++i) {
        if (Past == vec[i]) continue;
        Past = vec[i];
        
        Storage.push_back(vec[i]);
        Recur(vec, Storage, i, M);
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
    Recur(vec, Storage, 0, M);
    
    return 0;
}
