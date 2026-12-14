// PSFactory | Week01 / Extra | extra
// BOJ | 그룹 단어 체커
// https://www.acmicpc.net/problem/1316

#include <iostream>
#include <vector>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    int32_t Result = TestCase;
    while (TestCase--) {
        std::string str;
        std::cin >> str;
        
        std::vector<bool> Flags(26, true);
        Flags[str[0] - 'a'] = false;
        for (int i = 1; i < str.size(); ++i) {
            if (Flags[str[i] - 'a']) { 
                Flags[str[i] - 'a'] = false;
                continue;
            }
            if (str[i] == str[i - 1]) continue;
            
            Result--;
            break;
        }
    }
    
    std::cout << Result;
    return 0;
}