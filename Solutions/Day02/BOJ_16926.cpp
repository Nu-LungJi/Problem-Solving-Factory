// PSFactory | Week05 / Day02 | optional
// BOJ | 배열 돌리기 1
// https://www.acmicpc.net/problem/16926

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Height, Width, Rotate;
    std::cin >> Height >> Width >> Rotate;
    
    std::vector<std::vector<int32_t>> 
        Grid(Height, std::vector<int32_t>(Width, 0));
    
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j)
            std::cin >> Grid[i][j];
    }
    
    int LayerCount = std::min(Height, Width) / 2;
    
    for (int layer = 0; layer < LayerCount; ++layer) {
        const int top = layer;
        const int bottom = Height - 1 - layer;
        const int left = layer;
        const int right = Width - 1 - layer;
        
        std::vector<int32_t> ring;
        
        for (int r = top; r < bottom; ++r) ring.push_back(Grid[r][left]);
        for (int c = left; c < right; ++c) ring.push_back(Grid[bottom][c]);
        for (int r = bottom; r > top; --r) ring.push_back(Grid[r][right]);
        for (int c = right; c > left; --c) ring.push_back(Grid[top][c]);
        
        const int len = static_cast<int>(ring.size());

        const int shift = Rotate % len;
        std::rotate(ring.rbegin(), ring.rbegin() + shift, ring.rend());
        
        int Index = 0;
        for (int r = top; r < bottom; ++r) Grid[r][left] = ring[Index++];
        for (int c = left; c < right; ++c) Grid[bottom][c] = ring[Index++];
        for (int r = bottom; r > top; --r) Grid[r][right] = ring[Index++];
        for (int c = right; c > left; --c) Grid[top][c] = ring[Index++];
    }
    
    for (int r = 0; r < Height; ++r) {
        for (int c = 0; c < Width; ++c) {
            if (c > 0) std::cout << ' ';
            std::cout << Grid[r][c];
        }
        std::cout << '\n';
    }
    
    return 0;
}
