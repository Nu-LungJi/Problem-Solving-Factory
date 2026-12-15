// PSFactory | Week03 / Day02 | required
// BOJ | 수들의 합 2
// https://www.acmicpc.net/problem/2003

#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    for (int i = 0; i < N; ++i) {
        std::cin >> vec[i];
        if (i > 0) vec[i] += vec[i - 1];
    }
    
    int32_t Front = 0, End = 0, Count = 0;
    while (End < N) {
        int32_t Sum = vec[End] - (Front > 0 ? vec[Front - 1] : 0);
        
        if (Sum == M) {
            Count++;
            End++;
        }
        else if (Sum < M) {
            End++;
        }
        else {
            Front++;
        }
    }
    
    std::cout << Count;
    
    return 0;
}
