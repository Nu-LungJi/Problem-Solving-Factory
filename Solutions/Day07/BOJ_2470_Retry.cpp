// PSFactory | Week03 / Day07 | retry
// BOJ | 두 용액
// https://www.acmicpc.net/problem/2470

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t Count;
    std::cin >> Count;
    
    std::vector<int32_t> List(Count);
    for (int i = 0; i < Count; ++i) std::cin >> List[i];
    
    std::sort(List.begin(), List.end());
    
    int32_t Front = 0, End = Count - 1, CurNear = 2'000'000'001;
    int32_t ResultFront = List[Front], ResultEnd = List[End];
    
    while (Front < End) {
        int32_t Sum = List[Front] + List[End];
        
        if (std::abs(Sum) < CurNear) {
            CurNear = std::abs(Sum);
            ResultFront = List[Front];
            ResultEnd = List[End];
        }
        
        if (Sum < 0) {
            Front++;
        } else if (Sum > 0){
            End--;
        }
        else break;
    }
    
    std::cout << ResultFront << " " << ResultEnd;
    
    return 0;
}