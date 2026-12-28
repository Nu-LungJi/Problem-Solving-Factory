// PSFactory | Week05 / Day01 | required
// BOJ | 스위치 켜고 끄기
// https://www.acmicpc.net/problem/1244

#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t SwitchCount;
    std::cin >> SwitchCount;
    
    std::vector<int32_t> Switch(SwitchCount, 0);
    for (int i = 0; i < SwitchCount; ++i) 
        std::cin >> Switch[i];
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    while (TestCase--) {
        int32_t Gender, Number;
        std::cin >> Gender >> Number;
        
        if (Gender == 1) {
            for (int i = Number - 1; i < SwitchCount; i += Number)
                Switch[i] = Switch[i] == 0 ? 1 : 0;
        }
        else {
            Number -= 1;
            Switch[Number] = Switch[Number] == 0 ? 1 : 0;
            for (int i = 1; Number - i >= 0 && Number + i < SwitchCount; ++i) {
                if (Switch[Number - i] != Switch[Number + i]) break;
                
                Switch[Number - i] = Switch[Number - i] == 0 ? 1 : 0;
                Switch[Number + i] = Switch[Number + i] == 0 ? 1 : 0;
            }
        }
    }
    
    for (int i = 0; i < SwitchCount; ++i) {
        if (i > 0 && i % 20 == 0) std::cout << '\n';
        std::cout << Switch[i] << " ";
    }
        
    
    return 0;
}