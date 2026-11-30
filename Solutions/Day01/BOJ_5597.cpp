// PSFactory | Week01 / Day01 | optional
// BOJ | 과제 안 내신 분..?
// https://www.acmicpc.net/problem/5597

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    uint32_t First = 0, Second = 0;
    
    std::vector<bool> List(30, false);
    
    for (int i = 0; i < 28; ++i) {
        uint32_t Value = 0;
        std::cin >> Value;
        
        List[Value - 1] = true;
    }
    
    for (int i = 0; i < 30; ++i) {
        if (!List[i]) std::cout << i + 1 << '\n';
    }
    
    return 0;
}
