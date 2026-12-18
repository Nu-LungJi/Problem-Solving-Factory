// PSFactory | Week03 / Day05 | optional
// BOJ | 랜선 자르기
// https://www.acmicpc.net/problem/1654

// # Need FeedBack

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int64_t K, N;
    std::cin >> K >> N;
    
    std::vector<int64_t> List(K);
    for (int i = 0; i < K; ++i) std::cin >> List[i];
    
    std::sort(List.begin(), List.end());
    
    int64_t Front = 1, End = List.back(), Answer = 0;
    while (Front <= End) {
        int64_t Middle = Front + (End - Front) / 2;
        int64_t Sum = 0;
        for (const auto& val : List) 
            Sum += (val / Middle);
        
        if (Sum >= N) {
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
