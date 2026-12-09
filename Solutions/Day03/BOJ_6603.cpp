// PSFactory | Week02 / Day03 | optional
// BOJ | 로또
// https://www.acmicpc.net/problem/6603

#include <iostream>
#include <vector>
#include <algorithm>

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Storage,
          int Start) {
    if (Storage.size() == 6) {
        std::sort(Storage.begin(), Storage.end());
        for (const auto& val : Storage) std::cout << val << " ";
        std::cout << '\n';
        return ;
    }
    
    for (int i = Start; i < vec.size(); ++i) {
        //if (vec.size() - i < 6 - Storage.size()) break;
        Storage.push_back(vec[i]);
        Recur(vec, Storage, i + 1);
        Storage.pop_back();
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N;
    while (std::cin >> N) {
        std::vector<int32_t> vec(N);
        for (int i = 0; i < N; ++i) std::cin >> vec[i];
    
        if (N == 6) {
            std::sort(vec.begin(), vec.end());
            for (const auto& val : vec) std::cout << val << " ";
            std::cout << '\n';
        }
        if (N > 6) {
            std::vector<int32_t> Storage;
            Recur(vec, Storage, 0);
        }
        
        std::cout << '\n';
    }
    
    return 0;
}