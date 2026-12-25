// PSFactory | Week04 / Day05 | required
// BOJ | 숨바꼭질 4
// https://www.acmicpc.net/problem/13913

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <numeric>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, K;
    std::cin >> N >> K;
    
    std::vector<int32_t> Road(100'001, -1);
    
    constexpr int dx[2] = {-1, 1};
    
    std::queue<int> Queue;
    Queue.push(N);
    Road[N] = N;
    
    int Step = 0;
    while (!Queue.empty()) {
        int Size = Queue.size();
        
        while (Size--) {
            auto X = Queue.front();
            Queue.pop();
            
            if (X == K) {
                std::vector<int32_t> List;
                int Curr = K;
                while (Curr != N) {
                    List.push_back(Curr);
                    Curr = Road[Curr];
                }
                
                List.push_back(N);
                std::reverse(List.begin(), List.end());
                
                std::cout << Step << '\n';
                for (const auto& val : List) {
                    std::cout << val << " ";
                }
                
                return 0;
            }
            
            for (int i = 0; i < 2; ++i) {
                int x = X + dx[i];
                
                if (x < 0 || x > 100'000) continue;
                if (Road[x] != -1) continue;
                
                Road[x] = X;
                Queue.push(x);
            }
            int x = 2*X;
            if (x < 0 || x > 100'000) continue;
            if (Road[x] != -1) continue;
            
            Road[x] = X;
            Queue.push(x);
        }
        Step++;
    }
    
    return 0;
}