// PSFactory | Week04 / Day07 | retry
// BOJ | 숨바꼭질 4
// https://www.acmicpc.net/problem/13913
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, K;
    std::cin >> N >> K;
    
    std::vector<int32_t> Road(100'001, -1);
    
    std::queue<int32_t> Queue;
    Queue.push(N);
    
    while (!Queue.empty()) {
        auto Curr = Queue.front();
        Queue.pop();
        
        if (Curr == K) break;
        
        int32_t Next[3] = { Curr - 1, Curr + 1, Curr * 2 };
        
        for (int i = 0; i < 3; ++i) {
            if (Next[i] < 0 || Next[i] > 100'000) continue;
            if (Road[Next[i]] != -1) continue;
            
            Road[Next[i]] = Curr;
            Queue.push(Next[i]);
        }
    }
    
    std::vector<int32_t> List;
    int32_t Curr = K;
    List.push_back(Curr);
    while (Curr != N) {
        List.push_back(Road[Curr]);
        Curr = Road[Curr];
    }
    std::reverse(List.begin(), List.end());
    
    std::cout << List.size() - 1 << '\n';
    for (const auto& val : List) {
        std::cout << val << " ";
    }
    
    return 0;
}
