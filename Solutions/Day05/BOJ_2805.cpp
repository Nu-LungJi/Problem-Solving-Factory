// PSFactory | Week03 / Day05 | required
// BOJ | 나무 자르기
// https://www.acmicpc.net/problem/2805

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> List(N);
    for (int i = 0; i < N; ++i) std::cin >> List[i];
    
    std::sort(List.begin(), List.end());
    
    int64_t Front = 1, End = List.back(), Answer = 0;
    while (Front <= End) {
        int64_t Middle = Front + (End - Front) / 2;
        int64_t Sum = 0;
        for (const auto& val : List) {
            if (val / Middle > 0) {
                Sum += (val - Middle);
                if (Sum >= M) break;
            }
        }
        
        if (Sum >= M) {
            Answer = Middle;
            Front = Middle + 1;
            
        }
        else {
            End = Middle - 1;
        }
    }
    
    std::cout << Answer;
    return 0;
}
