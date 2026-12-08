// PSFactory | Week02 / Day02 | required
// BOJ | N과 M (1)
// https://www.acmicpc.net/problem/15649

#include <iostream>
#include <vector>
#include <string>

void Recur(std::vector<int32_t>& vec, std::vector<bool>& Flags,
           int32_t SizeLimit, int32_t NumbLimit) {
    if (vec.size() == SizeLimit) {
        for (const auto& val : vec) 
            std::cout << val << " ";
        
        std::cout << '\n';
        return;
    }
    
    for (int i = 1; i <= NumbLimit; ++i) {
        if (Flags[i - 1]) {
            Flags[i - 1] = false;
            vec.push_back(i);
            Recur(vec, Flags, SizeLimit, NumbLimit);
            vec.pop_back();
            Flags[i - 1] = true;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec;
    std::vector<bool> Flags(N, true);
    Recur(vec, Flags, M, N);
    
    return 0;
}