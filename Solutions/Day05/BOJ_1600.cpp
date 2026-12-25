// PSFactory | Week04 / Day05 | optional
// BOJ | 말이 되고픈 원숭이
// https://www.acmicpc.net/problem/1600

#include <iostream>
#include <queue>
#include <vector>
#include <tuple>

std::vector<std::pair<int, int>> Direction = {
    {-2, -1}, {-1, -2}, {1, -2}, {2, -1},
    {2, 1}, {1, 2}, {-1, 2}, {-2, 1}
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t HorseMove, Height, Width;
    std::cin >> HorseMove >> Width >> Height;
    
    std::vector<std::vector<int32_t>> Grid(Height, std::vector<int32_t>(Width, 0));
    std::vector<std::vector<std::vector<bool>>> Visited(
        Height, std::vector<std::vector<bool>>(
            Width, std::vector<bool>(31, true)
        )
    );
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j) {
            std::cin >> Grid[i][j];
        }
    }
    
    constexpr int dx[4] = {-1, 1, 0, 0};
    constexpr int dy[4] = {0, 0, -1, 1};
    
    std::queue<std::tuple<int, int, int>> Queue;
    Queue.push({0, 0, HorseMove});
    Visited[0][0][HorseMove] = false;
    
    int Step = 0;
    while (!Queue.empty()){
        int Size = Queue.size();
        while (Size--) {
            auto [X, Y, Rem] = Queue.front();
            Queue.pop();
            
            if (X == Height - 1 && Y == Width - 1) {
                std::cout << Step;
                return 0;
            }
            
            for (int i = 0; i < 4; ++i) {
                int x = X + dx[i];
                int y = Y + dy[i];
                
                if (x < 0 || y < 0 || x >= Height || y >= Width) continue;
                if (!Visited[x][y][Rem]) continue;
                if (Grid[x][y] == 1) continue;
                Queue.push({x, y, Rem});
                Visited[x][y][Rem] = false;
            }
            
            if (Rem > 0) {
                Rem--;
                for (const auto& Dir : Direction) {
                    int x = X + Dir.first;
                    int y = Y + Dir.second;
                    
                    if (x < 0 || y < 0 || x >= Height || y >= Width) continue;
                    if (!Visited[x][y][Rem]) continue;
                    if (Grid[x][y] == 1) continue;
                    Queue.push({x, y, Rem});
                    Visited[x][y][Rem] = false;
                }
            }
        }
        Step++;
    }
    
    std::cout << -1;
    
    return 0;
}