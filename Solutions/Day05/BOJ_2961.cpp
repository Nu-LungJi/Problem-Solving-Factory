// PSFactory | Week02 / Day05 | optional
// BOJ | 도영이가 만든 맛있는 음식
// https://www.acmicpc.net/problem/2961

#include <iostream>
#include <vector>
#include <algorithm>

int32_t MinValue = 1'000'000'000;

void Recur(std::vector<std::pair<int32_t, int32_t>>& List,
          int32_t Sour, int32_t Bitter, int32_t Start) {
    if (Start > 0){
        MinValue = std::min(MinValue, std::abs(Bitter - Sour));
    }
    
    
    for (int i = Start; i < List.size(); ++i) {
        Sour *= List[i].first;
        Bitter += List[i].second;
        
        Recur(List, Sour, Bitter, i + 1);
        
        Sour /= List[i].first;
        Bitter -= List[i].second;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N;
    std::cin >> N;
    
    std::vector<std::pair<int32_t, int32_t>> List(N);
    for (int i = 0; i < N; ++i) {
        std::cin >> List[i].first >> List[i].second;
    }
    
    Recur(List, 1, 0, 0);
    
    std::cout << MinValue;
    
    return 0;
}