// PSFactory | Week03 / Extra | extra
// BOJ | 좋다
// https://www.acmicpc.net/problem/1253

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Count;
    std::cin >> Count;
    
    std::vector<int32_t> List(Count);
    for (int i = 0; i < Count; ++i) std::cin >> List[i];
    
    std::sort(List.begin(), List.end());
    
    int32_t GOODNUMB = 0;
    
    for (int i = 0; i < Count; ++i) {
        int Front = 0, End = Count - 1, Result = List[i];
        
        while (Front < End) {
            if (Front == i) Front++;
            if (End == i) End--;
            
            if (Front >= End) break;
            int32_t Sum = List[Front] + List[End];
            
            if (Sum > Result) {
                End--;
            }
            else if (Sum < Result) {
                Front++;
            }
            else {
                GOODNUMB++;
                break;
            }
        }
    }
    
    std::cout << GOODNUMB;
    
    return 0;
}