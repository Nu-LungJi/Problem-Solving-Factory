// PSFactory | Week04 / Day02 | optional
// BOJ | 섬의 개수
// https://www.acmicpc.net/problem/4963

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

int32_t W, H;
std::vector<std::vector<int32_t>> World;

std::vector<std::pair<int32_t, int32_t>> Range = {
    {-1, 0}, {-1, -1}, {0, -1}, {1, -1}, {1, 0}, {1, 1},
    {0, 1}, {-1, 1}
};

void BFS(int32_t X, int32_t Y) {
    std::queue<std::pair<int32_t, int32_t>> Queue;
    Queue.push({X, Y});
    World[X][Y] = 0;
        
    
    while (!Queue.empty()) {
        auto Pair = Queue.front();
        Queue.pop();
        
        for (const auto& Ran : Range) {
            int32_t x = Pair.first + Ran.first;
            int32_t y = Pair.second + Ran.second;
            
            if (x < 0 || y < 0 || x > H - 1 || y > W - 1) continue;
            
            if (World[x][y] == 1) {
                World[x][y] = 0;
                Queue.push({x, y});
            }
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    while (true) {
        std::cin >> W >> H;
        
        if (W == 0 && H == 0) {
            return 0;
        }
        
        World.assign(H, std::vector<int32_t>(W, 0));
        
        for (int i = 0; i < H; ++i) {
            for (int j = 0; j < W; ++j) {
                std::cin >> World[i][j];
            }
        }
        
        int32_t Result = 0;
        for (int i = 0; i < H; ++i) {
            for (int j = 0; j < W; ++j) {
                if (World[i][j] == 1) {
                    Result++;
                    BFS(i, j);
                }
            }
        }
        
        std::cout << Result << '\n';
    }
    
    return 0;
}
