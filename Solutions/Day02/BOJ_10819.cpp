// PSFactory | Week02 / Day02 | optional
// BOJ | 차이를 최대로
// https://www.acmicpc.net/problem/10819

#include <iostream>
#include <vector>

int32_t MaxValue = -100;
void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& Comb,
           std::vector<bool>& Flags, int32_t N) {
    if (Comb.size() == vec.size()) {
        int32_t CurValue = 0;
        for (int i = 1; i < N; ++i) {
            CurValue += std::abs(Comb[i-1] - Comb[i]);
        }
        MaxValue = std::max(CurValue, MaxValue);
    }
    
    for (int i = 0; i < vec.size(); ++i) {
        if (Flags[i]) {
            Flags[i] = false;
            Comb.push_back(vec[i]);
            
            Recur(vec, Comb, Flags, N);
            
            Comb.pop_back();
            Flags[i] = true;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N;
    std::cin >> N;
    
    std::vector<int32_t> vec(N);
    std::vector<int32_t> Comb;
    std::vector<bool> Flags(N, true);
    
    for (int i = 0; i < N; ++i) std::cin >> vec[i];
    
    Recur(vec, Comb, Flags, N);
    
    std::cout << MaxValue;
    
    return 0;
}