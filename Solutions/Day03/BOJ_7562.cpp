// PSFactory | Week04 / Day03 | optional
// BOJ | 나이트의 이동
// https://www.acmicpc.net/problem/7562

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

int32_t Width = 0;
std::vector<std::pair<int32_t, int32_t>> Direction = {
    {-2, -1}, {-1, -2}, {1, -2}, {2, -1},
    {-2, 1}, {-1, 2}, {1, 2}, {2, 1}
};
std::vector<std::vector<int32_t>> Distance;

void BFS(std::pair<int32_t, int32_t>& Start, std::pair<int32_t, int32_t>& End) {
    std::queue<std::pair<int32_t, int32_t>> Queue;
    Queue.push(Start);
    Distance[Start.first][Start.second] = 0;
    
    while (!Queue.empty()) {
        auto Top = Queue.front();
        Queue.pop();
        
        if (Top.first == End.first && Top.second == End.second) {
            std::cout << Distance[Top.first][Top.second] << '\n';
            return;
        }
        
        for (const auto& Dir : Direction) {
            int32_t x = Top.first + Dir.first;
            int32_t y = Top.second + Dir.second;
            
            if (x < 0 || y < 0 || x >= Width || y >= Width) continue;
            if (Distance[x][y] == -1) {
                Distance[x][y] = Distance[Top.first][Top.second] + 1;
                Queue.push({x, y});
            }
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    while (TestCase--) {
        std::cin >> Width;
        Distance.assign(Width, std::vector<int32_t>(Width, -1));
    
        std::pair<int32_t, int32_t> Start, End;
        std::cin >> Start.first >> Start.second >> End.first >> End.second;
        
        BFS(Start, End);
    }

    return 0;
}