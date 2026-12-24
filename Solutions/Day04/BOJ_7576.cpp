// PSFactory | Week04 / Day04 | required
// BOJ | 토마토
// https://www.acmicpc.net/problem/7576

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

int32_t Width, Height;
std::vector<std::vector<int32_t>> Graph;
std::queue<std::pair<int32_t, int32_t>> Queue;

std::vector<std::pair<int32_t, int32_t>> Direction = {
    {-1, 0}, {0, -1}, {1, 0}, {0, 1}
};

int32_t Day = 0;

bool BFS() {
    while (!Queue.empty()) {
        int TodaySize = static_cast<int>(Queue.size());
        Day++;
        for (int i = 0; i < TodaySize; ++i) {
            auto Top = Queue.front();
            Queue.pop();
            
            for (const auto& Dir : Direction) {
                int x = Top.first + Dir.first;
                int y = Top.second + Dir.second;
                
                if ((x >= 0 && y >= 0 && x < Height && y < Width)
                   && Graph[x][y] == 0) {
                    Graph[x][y]++;
                    Queue.push({x, y});
                   }
            }
        }
    }
    
    for (const auto& Arr : Graph) {
        for (const auto& Val : Arr) {
            if (Val == 0) {
                if (Queue.empty()) return false;
            }
        }
    }
    
    return true;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::cin >> Width >> Height;
    
    Graph.resize(Height, std::vector<int32_t>(Width, 0));
    
    bool Completed = true;
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j) {
            int32_t Value;
            std::cin >> Value;

            if (Value == 0) Completed = false;
            if (Value == 1) Queue.push({i, j});
            
            Graph[i][j] = Value;
        }
    }
    
    if (Completed) {
        std::cout << 0;
        return 0;
    }
    
    if (BFS()) {
        std::cout << Day - 1;
        return 0;
    }
    
    std::cout << -1;
    return 0;
}
