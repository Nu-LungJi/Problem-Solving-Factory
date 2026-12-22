// PSFactory | Week04 / Day02 | required
// BOJ | 단지번호붙이기
// https://www.acmicpc.net/problem/2667

#include <iostream>
#include <vector>
#include <algorithm>

int32_t Width;
std::vector<std::string> Ground;

int DFS(int32_t X, int32_t Y) {
    Ground[X][Y] = 0;
    int32_t Size = 1;
    
    if (X > 0 && Ground[X - 1][Y] == '1') Size += DFS(X - 1, Y);
    if (X < Width - 1 && Ground[X + 1][Y] == '1') Size += DFS(X + 1, Y);
    
    if (Y > 0 && Ground[X][Y - 1] == '1') Size += DFS(X, Y - 1);
    if (Y < Width - 1 && Ground[X][Y + 1] == '1') Size += DFS(X, Y + 1);
    
    return Size;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::cin >> Width;

    Ground.assign(Width, "");
    
    for (int i = 0; i < Width; ++i) {
        std::cin >> Ground[i];
    }
    
    std::vector<int32_t> Storage;
    for (int i = 0; i < Width; ++i) {
        for (int j = 0; j < Width; ++j) {
            if (Ground[i][j] == '1') 
                Storage.push_back(DFS(i, j));
        }
    }
    
    std::sort(Storage.begin(), Storage.end());
    
    std::cout << Storage.size() << '\n';
    for (const auto& val : Storage) std::cout << val << '\n';
    
    return 0;
}
