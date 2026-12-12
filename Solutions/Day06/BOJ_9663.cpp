// PSFactory | Week02 / Day06 | required
// BOJ | N-Queen
// https://www.acmicpc.net/problem/9663

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

int32_t N, Result = 0;

bool Place(std::vector<std::vector<bool>>& Board, int r, int c) {
    // 1. 같은 열 위쪽 확인
    for (int i = r - 1; i >= 0; --i) {
        if (Board[i][c]) return false;
    }

    // 2. 왼쪽 위 대각선(↖) 확인
    for (int i = r - 1, j = c - 1; i >= 0 && j >= 0; --i, --j) {
        if (Board[i][j]) return false;
    }

    // 3. 오른쪽 위 대각선(↗) 확인
    for (int i = r - 1, j = c + 1; i >= 0 && j < N; --i, ++j) {
        if (Board[i][j]) return false;
    }

    return true;
}

void Recur(std::vector<std::vector<bool>>& Board, int32_t Row) {
    if (Row == N) {
        Result++;
        return ;
    }
    
    for (int i = 0; i < N; ++i) {
        if (!Place(Board, Row, i)) continue;
        Board[Row][i] = true;
        Recur(Board, Row + 1);
        Board[Row][i] = false;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::cin >> N;
    
    std::vector<std::vector<bool>> Board(N, std::vector<bool>(N, false));
    
    Recur(Board, 0);
    std::cout << Result;
    
    return 0;
}