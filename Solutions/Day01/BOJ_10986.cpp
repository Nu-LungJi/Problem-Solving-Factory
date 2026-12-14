// PSFactory | Week03 / Day01 | optional
// BOJ | 나머지 합
// https://www.acmicpc.net/problem/10986

// # Need Feedback

#include <iostream>
#include <vector>

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int64_t> cnt(M, 0);
    cnt[0] = 1;
    
    int64_t Count = 0, Prefix = 0;
    for (int i = 0; i < N; ++i) {
        int32_t Value;
        std::cin >> Value;
        Prefix = (Prefix + Value) % M;
        
        Count += cnt[Prefix];
        cnt[Prefix]++;
    }
    
    std::cout << Count;
    
    return 0;
}