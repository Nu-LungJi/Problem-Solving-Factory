// PSFactory | Week03 / Day07 | retry
// BOJ | 나무 자르기
// https://www.acmicpc.net/problem/2805

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int64_t N, M;
    std::cin >> N >> M;
    
    std::vector<int64_t> WoodList(N);
    for (int i = 0; i < N; ++i) std::cin >> WoodList[i];
    
    std::sort(WoodList.begin(), WoodList.end());
    
    int64_t Front = 0, End = WoodList[N - 1], Answer = 0;
    
    while (Front <= End) {
        int64_t Middle = Front + (End - Front) / 2;
        
        int64_t Sum = 0;
        for (const auto& val : WoodList) {
            if (val <= Middle) continue;
            Sum += (val - Middle);
            if (Sum >= M) break;
        }
        
        if (Sum < M) {
            End = Middle - 1;
        }
        else {
            Answer = Middle;
            Front = Middle + 1;
        }
    }
    
    std::cout << Answer;
    
    return 0;
}