// PSFactory | Week04 / Day07 | retry
// BOJ | 미로 탐색
// https://www.acmicpc.net/problem/2178

#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<std::string> Graph(N);
    for (int i = 0; i < N; ++i) {
        std::cin >> Graph[i];
    }
    
    std::vector<std::vector<int32_t>> 
        Distance(N, std::vector<int32_t>(M, -1));
    
    std::queue<std::pair<int32_t, int32_t>> Queue;
    Queue.push({0, 0});
    Distance[0][0] = 1;
    
    constexpr int dx[4] = {-1, 1, 0, 0};
    constexpr int dy[4] = {0, 0, -1, 1};
    
    int Step = 0;
    while (!Queue.empty()) {
        auto [X, Y] = Queue.front();
        Queue.pop();
        
        if (X == N - 1 && Y == M - 1) {
            std::cout << Distance[X][Y];
            return 0;
        }
        
        for (int i = 0; i < 4; ++i) {
            int x = X + dx[i];
            int y = Y + dy[i];
            
            if (x < 0 || y < 0 || x >= N || y >= M) continue;
            if (Graph[x][y] == '0') continue;
            if (Distance[x][y] != -1) continue;
            
            Queue.push({x, y});
            Distance[x][y] = Distance[X][Y] + 1;
        }
    }
    return 0;
}