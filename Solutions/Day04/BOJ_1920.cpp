// PSFactory | Week03 / Day04 | required
// BOJ | 수 찾기
// https://www.acmicpc.net/problem/1920

// # Need Feedback

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t ListCount, FindCount;
    std::cin >> ListCount;
    
    std::vector<int32_t> List(ListCount);
    for (int i = 0; i < ListCount; ++i) std::cin >> List[i];
    
    std::sort(List.begin(), List.end());
    
    std::cin >> FindCount;
    for (int i = 0; i < FindCount; ++i) {
        int32_t Value, Front = 0, End = ListCount - 1;
        std::cin >> Value;
        
        int32_t Output = 0;
        while (Front <= End) {
            int32_t Middle = Front + (End - Front) / 2;
            if      (List[Middle] < Value) Front = Middle + 1;
            else if (List[Middle] > Value) End = Middle - 1;
            else {
                Output = 1;
                break;
            }
        }
        
        std::cout << Output << '\n';
    }
    
    return 0;
}
