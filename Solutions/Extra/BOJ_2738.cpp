// PSFactory | Week01 / Extra | extra
// BOJ | 행렬 덧셈
// https://www.acmicpc.net/problem/2738

#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<std::vector<int32_t>> vec1(N, std::vector<int32_t>(M));
    std::vector<std::vector<int32_t>> vec2(N, std::vector<int32_t>(M));
    
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            std::cin >> vec1[i][j];
        }
    }
    
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            std::cin >> vec2[i][j];
            vec2[i][j] += vec1[i][j];
        }
    }
    
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            std::cout << vec2[i][j] << " ";
        }
        std::cout << '\n';
    }
    
    return 0;
}
