// PSFactory | Week04 / Day02 | required
// BOJ | 유기농 배추
// https://www.acmicpc.net/problem/1012

#include <iostream>
#include <vector>
#include <algorithm>

std::vector<std::vector<int32_t>> Ground;
int32_t M, N;

void DFS(int32_t X, int32_t Y) {
    Ground[X][Y] = 0;
    
    if (X > 0 && Ground[X - 1][Y]) DFS(X - 1, Y);
    if (X < M - 1 && Ground[X + 1][Y]) DFS(X + 1, Y);
    
    if (Y > 0 && Ground[X][Y - 1]) DFS(X, Y - 1);
    if (Y < N - 1 && Ground[X][Y + 1]) DFS(X, Y + 1);
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t TestCase, K;
    std::cin >> TestCase;
    while (TestCase--) {
        std::cin >> M >> N >> K;
        
        Ground.assign(M, std::vector<int32_t>(N, 0));
        
        for (int i = 0; i < K; ++i) {
            int32_t X, Y;
            std::cin >> X >> Y;
        
            Ground[X][Y] = 1;
        }
    
        int32_t Result = 0;
        for (int i = 0; i < M; ++i) {
            for (int j = 0; j < N; ++j) {
                if (Ground[i][j] == 1) {
                    Result++;
                    DFS(i, j);
                }
            }
        }
    
        std::cout << Result << '\n';
    }
    
    return 0;
}