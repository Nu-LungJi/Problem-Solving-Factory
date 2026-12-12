// PSFactory | Week02 / Day06 | optional
// BOJ | 스타트와 링크
// https://www.acmicpc.net/problem/14889

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

std::vector<bool> Flags;
int32_t N, Result = 100;

void Recur(std::vector<std::vector<int32_t>>& Board, int Start, int Pick) {
    if (Pick == N / 2) {
        int Front = 0, Back = 0;
        for (int i = 0; i < N; ++i) {
            for (int j = i + 1; j < N; ++j) {
                if (Flags[i] && Flags[j]) 
                    Front += (Board[i][j] + Board[j][i]);
                else if (!Flags[i] && !Flags[j])
                    Back += (Board[i][j] + Board[j][i]);
            }
        }
        
        Result = std::min(Result, std::abs(Front - Back));
        
        return;
    }
    
    for (int i = Start; i < N; ++i) {
        Flags[i] = true;
        Recur(Board, i + 1, Pick + 1);
        Flags[i] = false;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::cin >> N;
    
    std::vector<std::vector<int32_t>> Board(N, std::vector<int32_t>(N));
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            std::cin >> Board[i][j];
        }
    }
    
    Flags.resize(N, false);
    Flags[0] = true;
    
    Recur(Board, 1, 1);
    std::cout << Result;
    
    return 0;
}
