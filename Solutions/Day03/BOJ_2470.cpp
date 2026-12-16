// PSFactory | Week03 / Day03 | required
// BOJ | 두 용액
// https://www.acmicpc.net/problem/2470

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Size;
    std::cin >> Size;
    
    std::vector<int32_t> vec(Size);
    for (int i = 0; i < Size; ++i) std::cin >> vec[i];
    
    std::sort(vec.begin(), vec.end());
    
    int32_t Front = 0, End = Size - 1, CurrentNear = 2'000'000'001,
        ResultFront = vec[Front], ResultEnd = vec[End];
    while (Front < End) {
        int32_t Result = vec[Front] + vec[End];
        if (std::abs(Result) < CurrentNear) {
            CurrentNear = std::abs(Result);
            
            ResultFront = vec[Front];
            ResultEnd = vec[End];
        }
        
        if (Result < 0) {
            Front++;
        }
        else if (Result > 0) {
            End--;
        }
        else break;
    }
    
    std::cout << ResultFront << " " << ResultEnd;
    
    return 0;
}