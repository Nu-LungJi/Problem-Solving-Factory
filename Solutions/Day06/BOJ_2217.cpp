// PSFactory | Week03 / Day06 | optional
// BOJ | 로프
// https://www.acmicpc.net/problem/2217

// # Need FeedBack

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t RopeCount;
    std::cin >> RopeCount;
    
    std::vector<int32_t> RopeList(RopeCount);
    for (int i = 0; i < RopeCount; ++i) std::cin >> RopeList[i];
    
    std::sort(RopeList.begin(), RopeList.end());
    
    int32_t Answer = 0;
    for (int i = 0; i < RopeCount; ++i) {
        int32_t Start = RopeCount - i;
        int32_t Weight = RopeList[i] * Start;
        if (Weight > Answer) Answer = Weight;
    }
    
    std::cout << Answer;
    
    return 0;
}
