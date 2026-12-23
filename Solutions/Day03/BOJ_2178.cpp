// PSFactory | Week04 / Day03 | required
// BOJ | 미로 탐색
// https://www.acmicpc.net/problem/2178

#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <algorithm>

int32_t N, M;
std::vector<std::string> Graph;
std::vector<std::vector<int32_t>> Distance;

std::vector<std::pair<int32_t, int32_t>> Direction = {
    {-1, 0}, {0, -1}, {1, 0}, {0, 1}
};

void BFS(int32_t StartX, int32_t StartY) {
    std::queue<std::pair<int32_t, int32_t>> Queue;
    Queue.push({StartX, StartY});
    Graph[StartX][StartY] = '0';
    
    Distance[StartX][StartY] = 1;
    
    int Count = 1;
    while (!Queue.empty()) {
        auto Point = Queue.front();
        Queue.pop();
            
        for (const auto& Dir : Direction) {
            int32_t x = Point.first + Dir.first;
            int32_t y = Point.second + Dir.second;
            
            if (x < 0 || y < 0 || x >= N || y >= M) continue;
            if (Graph[x][y] == '1') {
                Graph[x][y] = '0';
                Distance[x][y] = Distance[Point.first][Point.second] + 1;
                Queue.push({x, y});
            }
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    std::cin >> N >> M;
    
    Graph.resize(N);
    for (int i = 0; i < N; ++i) std::cin >> Graph[i];

    Distance.resize(N, std::vector<int32_t>(M, 0));
    
    BFS(0, 0);
    std::cout << Distance[N - 1][M - 1];
    
    return 0;
}
