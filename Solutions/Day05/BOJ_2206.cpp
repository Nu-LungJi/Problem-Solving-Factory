// PSFactory | Week04 / Day05 | required
// BOJ | 벽 부수고 이동하기
// https://www.acmicpc.net/problem/2206

#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
#include <cstdint>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<std::vector<int>> Matrix(N, std::vector<int>(M, 0));
    std::vector<std::vector<std::vector<bool>>> 
        Visited(N, std::vector<std::vector<bool>>(M, std::vector<bool>(2, true)));
    for (int i = 0; i < N; ++i) {
        std::string str;
        std::cin >> str;
        for (int j = 0; j < M; ++j) {
            Matrix[i][j] = str[j] - '0';
        }
    }
    
    constexpr int dx[4] = {-1, 1, 0, 0};
    constexpr int dy[4] = {0, 0, -1, 1};
    
    
    std::queue<std::tuple<int, int, int>> Queue;
    Queue.push({0, 0, 1});
    Visited[0][0][1] = false;
    
    int Step = 1;
    while (!Queue.empty()) {
        int Size = static_cast<int>(Queue.size());
        while (Size--) {
            auto [X, Y, Rem] = Queue.front();
            Queue.pop();
            
            if (X == N - 1 && Y == M - 1) {
                std::cout << Step;
                return 0;
            }
            
            for (int i = 0; i < 4; ++i) {
                int x = X + dx[i];
                int y = Y + dy[i];
                
                if (x < 0 || y < 0 || x >= N || y >= M) continue;
                
                int K = Rem - Matrix[x][y];
                if (K < 0) continue;
                
                if (!Visited[x][y][K]) continue;
                
                Visited[x][y][K] = false;
                Queue.push({x, y, K});
            }
        }
        Step++;
    }
    std::cout << -1;
    
    return 0;
}