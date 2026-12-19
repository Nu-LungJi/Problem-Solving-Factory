// PSFactory | Week03 / Day06 | required
// BOJ | 회의실 배정
// https://www.acmicpc.net/problem/1931

// # Need FeedBack

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int64_t TimeCount;
    std::cin >> TimeCount;
    
    std::vector<std::pair<int64_t, int64_t>> TimeList(TimeCount);
    for (int i = 0; i < TimeCount; ++i) std::cin >> TimeList[i].first >> TimeList[i].second;
    
    std::sort(TimeList.begin(), TimeList.end(), [](const auto& front, const auto& end)->bool {
        if (front.second != end.second) return front.second < end.second;
        return front.first < end.first;
    });
    
    int64_t T = 0, Answer = 0;


    int64_t Count = 0, LastTime = 0;
    for (int k = 0; k < TimeCount; ++k) {
        if (TimeList[k].first >= LastTime) {
            Count++;
            LastTime = TimeList[k].second;
        }
    }
        
    Answer = Count;
    
    
    std::cout << Answer;
    
    return 0;
}