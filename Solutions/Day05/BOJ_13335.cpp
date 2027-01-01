// PSFactory | Week05 / Day05 | required
// BOJ | 트럭
// https://www.acmicpc.net/problem/13335

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <iostream>
#include <vector>
#include <queue>
#include <deque>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t TruckCount, BridgeCount, MaxWeight;
    std::cin >> TruckCount >> BridgeCount >> MaxWeight;
    
    std::vector<int32_t> TruckList(TruckCount);
    for (int i = 0; i < TruckCount; ++i) std::cin >> TruckList[i];
    
    std::deque<std::pair<int, int>> Deque;
    
    int Second = 1, CurWeight = 0, CurIndex = 0;
    
    Deque.push_back({TruckList[CurIndex++], BridgeCount});
    CurWeight += Deque.back().first;
    
    while (CurIndex < TruckCount || !Deque.empty()) {
        Second++;
        for (auto& Deq : Deque) {
            Deq.second -= 1;
        }
        
        if (!Deque.empty() && Deque.front().second == 0) {
            CurWeight -= Deque.front().first;
            Deque.pop_front();
        }
        
        if (CurIndex < TruckCount && TruckList[CurIndex] + CurWeight <= MaxWeight) {
            Deque.push_back({TruckList[CurIndex], BridgeCount});
            CurWeight += TruckList[CurIndex++];
        }
    }
    
    std::cout << Second;
    return 0;
}
