// PSFactory | Week02 / Day07 | retry
// BOJ | 블랙잭
// https://www.acmicpc.net/problem/2798

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>

int32_t MaxValue = 0;

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Storage, 
          int32_t M, int32_t Start) {
    if (Storage.size() == 3) {
        int32_t Sum = std::accumulate(Storage.begin(), Storage.end(), 0);
        if (Sum <= M) MaxValue = std::max(MaxValue, Sum);
        
        return;
    }
    
    for (int i = Start; i < vec.size(); ++i) {
        Storage.push_back(vec[i]);
        Recur(vec, Storage, M, i + 1);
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
    
    std::vector<int32_t> Storage;
    Storage.reserve(3);
    Recur(vec, Storage, M, 0);
    
    std::cout << MaxValue;

    return 0;
}