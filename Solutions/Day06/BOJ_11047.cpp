// PSFactory | Week03 / Day06 | optional
// BOJ | 동전 0
// https://www.acmicpc.net/problem/11047

// # Need FeedBack

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> CoinList(N);
    for (int i = 0; i < N; ++i) std::cin >> CoinList[i];
    
    int32_t Count = 0;
    for (int i = N - 1; i >= 0; --i) {
        int Coins = M / CoinList[i];
        if (Coins > 0) {
            Count += Coins;
            M %= CoinList[i];
        }
    }
    
    std::cout << Count;
    
    return 0;
}
