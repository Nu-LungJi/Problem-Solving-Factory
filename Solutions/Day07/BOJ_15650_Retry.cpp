// PSFactory | Week02 / Day07 | retry
// BOJ | N과 M (2)
// https://www.acmicpc.net/problem/15650

#include <iostream>
#include <vector>

void Recur(std::vector<int32_t>& Storage, int32_t N, int32_t M, int32_t Start) {
    
    if (Storage.size() == M) {
        for (const auto& val : Storage) std::cout << val << " ";
        std::cout << '\n';
        
        return ;
    }
    
    for (int i = Start; i <= N; ++i) {
        Storage.push_back(i);
        Recur(Storage, N, M, i + 1);
        Storage.pop_back();
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin>>N >> M;
    
    std::vector<int32_t> Storage;
    Recur(Storage, N, M, 1);
    
    return 0;
}