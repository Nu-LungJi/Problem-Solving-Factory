// PSFactory | Week01 / Day07 | retry
// BOJ | 단어 공부
// https://www.acmicpc.net/problem/1157
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string str;
    std::cin >> str;
    
    std::vector<int32_t> vec(26, 0); 
    int32_t MaxCount = 0;
    for (const auto& s : str) {
        int Index = (s >= 'A' && s <= 'Z') ? (s - 'A') : (s - 'a');
        vec[Index]++;
        MaxCount = std::max(MaxCount, vec[Index]);
    }
    
    std::string s;
    for (int i = 0; i < 26; ++i) {
        if (vec[i] == MaxCount) {
            if (s.size() == 0) s = i + 'A';
            else {
                s = '?';
                break;
            }
        }
    }
    
    std::cout << s;
    
    return 0;
}