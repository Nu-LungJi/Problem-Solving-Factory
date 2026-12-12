// PSFactory | Week01 / Extra | extra
// BOJ | ROT13
// https://www.acmicpc.net/problem/11655

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string str;
    std::getline(std::cin, str);
    
    for (auto& val : str) {
        if (val >= '0' && val <= '9') continue;
        if (val == ' ') continue;
        
        if (val >= 'a' && val <= 'z') {
            val = 'a' + (val - 'a' + 13) % 26;
        }
        else {
            val = 'A' + (val - 'A' + 13) % 26;
        }
    }
    
    std::cout << str;
    
    return 0;
}