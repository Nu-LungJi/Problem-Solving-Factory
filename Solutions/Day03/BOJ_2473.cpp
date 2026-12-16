// PSFactory | Week03 / Day03 | optional
// BOJ | 세 용액
// https://www.acmicpc.net/problem/2473

// # Need Feedback

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int64_t Count;
    std::cin >> Count;
    
    std::vector<int64_t> vec(Count);
    for (int i = 0; i < Count; ++i) std::cin >> vec[i];
    
    std::sort(vec.begin(), vec.end());
    
    int64_t Middle, End, CurrentNear = 3'000'000'001;
    int64_t StorageFront = vec[0], StorageMiddle = vec[1]
        , StorageEnd = vec[2];
    for (int64_t Front = 0; Front < Count - 2; ++Front) {
        Middle = Front + 1;
        End = Count - 1;
        while (Middle < End) {
            int64_t Result = vec[Front] + vec[Middle] + vec[End];
            if (std::abs(Result) < CurrentNear) {
                StorageFront   = vec[Front];
                StorageMiddle  = vec[Middle];
                StorageEnd     = vec[End];
                
                CurrentNear = std::abs(Result);
            }
            
            if (Result > 0) {
                End--;
            }
            else if (Result < 0) {
                Middle++;
            }
            else {
                std::cout << vec[Front] << " " << vec[Middle] << " " << vec[End];
                return 0;
            }
        }
    }
    
    std::cout << StorageFront << " " << StorageMiddle << " " << StorageEnd;

    return 0;
}
