// PSFactory | Week03 / Day01 | required
// BOJ | 구간 합 구하기 5
// https://www.acmicpc.net/problem/11660

// # Need Feedback

#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    std::vector<std::vector<int64_t>> Grid(N, std::vector<int64_t>(N));
    
    for (int i = 0; i < N; ++i) {
        for (int k = 0; k < N; ++k) {
            std::cin >> Grid[i][k];
            if (i > 0 && k > 0) {
                Grid[i][k] = Grid[i][k] + Grid[i - 1][k] + 
                Grid[i][k - 1] - Grid[i - 1][k - 1];
                continue;
            }
            else if (i == 0 && k == 0) continue;
            
            if (i == 0) Grid[i][k] = Grid[i][k] + Grid[i][k - 1];
            if (k == 0) Grid[i][k] = Grid[i][k] + Grid[i - 1][k];
        }
    }
    
    while (M--) {
        int x1, y1, x2, y2;
        std::cin >> x1 >> y1 >> x2 >> y2;
        
        x1 -= 1;
        y1 -= 1;
        x2 -= 1;
        y2 -= 1;
        
        int64_t Result = Grid[x2][y2];
        
        if (x1 > 0 && y1 > 0) {
            Result = Result - Grid[x1 - 1][y2] - Grid[x2][y1 - 1]
                + Grid[x1 - 1][y1 - 1];
            std::cout << Result << '\n';
            continue;
        }
        if (x1 > 0) Result -= Grid[x1 - 1][y2];
        if (y1 > 0) Result -= Grid[x2][y1 - 1];
        
        std::cout << Result << '\n';
    }
    
    return 0;
}