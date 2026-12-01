// PSFactory | Week01 / Extra | extra
// BOJ | 최댓값
// https://www.acmicpc.net/problem/2566

#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::vector<std::vector<int32_t>> vec;
    int32_t Row = 1, Column = 1, MaxVal = -1;
    for (int32_t i = 0; i < 9; ++i) {
        std::vector<int32_t> vevec(9, 0);
        vec.emplace_back(vevec);
        for (int32_t j = 0; j < 9; ++j) {
            std::cin >> vec[i][j];
            if (MaxVal < vec[i][j]) {
                MaxVal = vec[i][j];
                Row = i + 1; Column = j + 1;
            }
        }
    }
    
    std::cout << MaxVal << '\n';
    std::cout << Row << " " << Column;
    
    return 0;
}