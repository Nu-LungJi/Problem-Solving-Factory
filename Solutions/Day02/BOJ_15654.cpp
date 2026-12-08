// PSFactory | Week02 / Day02 | optional
// BOJ | N과 M (5)
// https://www.acmicpc.net/problem/15654

#include <iostream>
#include <vector>
#include <algorithm>

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Comb,
           std::vector<bool>& Flags, int32_t LimitSize) {
    if (Comb.size() == LimitSize) {
        for (const auto& val : Comb) 
            std::cout << val << " ";
        std::cout << '\n';
        
        return;
    }
    
    for (int i = 0; i < vec.size(); ++i) {
        if (Flags[i]) {
            Flags[i] = false;
            
            Comb.push_back(vec[i]);
            Recur(vec, Comb, Flags, LimitSize);
            Comb.pop_back();
            
            Flags[i] = true;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    for (int i = 0; i < N; ++i) std::cin >> vec[i];
    
    std::sort(vec.begin(), vec.end());
    
    std::vector<int32_t> Comb;
    std::vector<bool> Flags(N, true);
    
    Recur(vec, Comb, Flags, M);
    
    return 0;
}