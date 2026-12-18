// PSFactory | Week03 / Day05 | optional
// BOJ | 공유기 설치
// https://www.acmicpc.net/problem/2110

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, C;
    std::cin >> N >> C;
    
    std::vector<int32_t> List(N);
    for (int i = 0; i < N; ++i) std::cin >> List[i];
    
    std::sort(List.begin(), List.end());
    
    int32_t Front = 1, End = List.back() - List.front(), Answer = 0;
    while (Front <= End) {
        int32_t Middle = Front + (End - Front) / 2;
        int32_t Count = 1, Last = List[0];
        for (int i = 1; i < N; ++i) {
            if (List[i] - Last >= Middle) {
                Count++;
                Last = List[i];
            }
        }
        
        if (Count >= C) {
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
