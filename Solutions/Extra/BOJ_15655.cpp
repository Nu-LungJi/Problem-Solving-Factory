// PSFactory | Week02 / Extra | extra
// BOJ | N과 M (6)
// https://www.acmicpc.net/problem/15655

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Storage, 
           int32_t M, int32_t Start) {
    
    if (Storage.size() == M) {
        for (const auto& val : Storage) std::cout << val << " ";
        std::cout << '\n';
        
        return ;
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
    
    std::sort(vec.begin(), vec.end());
    
    if (N == M) {
        for (const auto& val : vec) std::cout << val << " ";
        return 0;
    } 
    
    std::vector<int32_t> Storage;
    Recur(vec, Storage, M, 0);
    
    return 0;
}