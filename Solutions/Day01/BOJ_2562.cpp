// PSFactory | Week01 / Day01 | required
// BOJ | 최댓값
// https://www.acmicpc.net/problem/2562

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    uint32_t Value = 0, MaxValue = 0, Order = 0, Count = 1;
    while (Count <= 9) {
        std::cin >> Value;
        if (MaxValue < Value) {
            MaxValue = Value;
            Order = Count;
        }
        Count++;
    }
    
    std::cout << static_cast<unsigned int>(MaxValue) <<'\n';
    std::cout << static_cast<unsigned int>(Order) << '\n';
    
    return 0;
}
