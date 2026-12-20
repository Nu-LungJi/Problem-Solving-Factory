// PSFactory | Week03 / Day07 | retry
// BOJ | 구간 합 구하기 4
// https://www.acmicpc.net/problem/11659

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t Count, TestCase;
    std::cin >> Count >> TestCase;
    
    std::vector<int32_t> NumbList(Count);
    for (int i = 0; i < Count; ++i) {
        std::cin >> NumbList[i];
        if (i > 0) NumbList[i] += NumbList[i - 1];
    }
    
    for (int i = 0; i < TestCase; ++i) {
        int32_t Front, End;
        std::cin >> Front >> End;
        
        int32_t Sum = 0;
        
        if (Front == 1) {
            Sum = NumbList[End - 1];
        } else {
            Sum = NumbList[End - 1] - NumbList[Front - 2];
        }
        std::cout << Sum << '\n';
    }
    
    return 0;
}
