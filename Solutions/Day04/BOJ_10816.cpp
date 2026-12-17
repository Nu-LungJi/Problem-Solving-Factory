// PSFactory | Week03 / Day04 | required
// BOJ | 숫자 카드 2
// https://www.acmicpc.net/problem/10816

// # Need Feedback

#include <iostream>
#include <vector>
#include <algorithm>

int FirstIndex(std::vector<int32_t>& List, int32_t Value) {
    int32_t Front = 0, End = static_cast<int32_t>(List.size()) - 1, Output = 0;
    while (Front <= End) {
        int32_t Middle = Front + (End - Front) / 2;
        if (List[Middle] == Value) {
            Output = Middle;
            End = Middle - 1;
        }
        else if (List[Middle] < Value) {
            Front = Middle + 1;
        }
        else {
            End = Middle - 1;
        }
    }
    
    return Output;
}

int LastIndex(std::vector<int32_t>& List, int32_t Value) {
    int32_t Front = 0, End = static_cast<int32_t>(List.size()) - 1, Output = 0;
    while (Front <= End) {
        int32_t Middle = Front + (End - Front) / 2;
        if (List[Middle] == Value) {
            Output = Middle;
            Front = Middle + 1;
        }
        else if (List[Middle] < Value) {
            Front = Middle + 1;
        }
        else {
            End = Middle - 1;
        }
    }
    
    return Output;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t N, M;
    std::cin >> N;
    
    std::vector<int32_t> List(N);
    for (int i = 0; i < N; ++i) std::cin >> List[i];
    
    std::sort(List.begin(), List.end());
    
    std::cin >> M;
    for (int i = 0; i < M; ++i) {
        int32_t Value, Front = 0, Middle = 0, End = N - 1, Output = 0;
        std::cin >> Value;
        
        while (Front <= End) {
            Middle = Front + (End - Front) / 2;
            if      (List[Middle] < Value) Front = Middle + 1;
            else if (List[Middle] > Value) End = Middle - 1;
            else {
                Output = LastIndex(List, Value) - 
                    FirstIndex(List, Value) + 1;
                break;
            }
        }
        
        std::cout << Output << " ";
    }
    
    return 0;
}
