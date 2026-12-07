// PSFactory | Week02 / Day01 | required
// BOJ | 블랙잭
// https://www.acmicpc.net/problem/2798

#include <iostream>
#include <vector>

int32_t MaxValue = 0;
void BlackJack(std::vector<int32_t>& vec, int32_t Sum, int32_t Limit, int32_t Count, int32_t Start) {
    if (Count == 3) {
        if (Limit >= Sum) {
            MaxValue = std::max(Sum, MaxValue);
        }
        return;
    }
    
    for (int i = Start; i < vec.size(); ++i) {
        Sum += vec[i];
        BlackJack(vec, Sum, Limit, Count + 1, i + 1);
        Sum -= vec[i];
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<int32_t> vec(N);
    for (int i = 0; i < N; ++i) {
        std::cin >> vec[i];
    }
    
    BlackJack(vec, 0, M, 0, 0);
    
    std::cout << MaxValue;
    return 0;
}