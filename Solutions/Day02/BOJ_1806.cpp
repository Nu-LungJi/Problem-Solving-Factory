// PSFactory | Week03 / Day02 | required
// BOJ | 부분합
// https://www.acmicpc.net/problem/1806

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, S;
    std::cin >> N >> S;
    
    std::vector<int32_t> vec(N);
    int PrefixSum = 0;
    for (int i = 0; i < N; ++i) {
        std::cin >> vec[i];
        if (i > 0) vec[i] += vec[i - 1];
    }
    
    int Front = 0, End = 0, Shortest = 100'001;
    while (End < N) {
        int32_t Sum = vec[End] - (Front > 0 ? vec[Front - 1] : 0);
        if (Sum < S) End++;
        else {
            Shortest = std::min(Shortest, End - Front + 1);
            if (Front == End) End++;
            else Front++;
        }
    }
    
    if (Shortest == 100'001) {
        std::cout << 0;
        return 0;
    }
    
    std::cout << Shortest;
    
    return 0;
}