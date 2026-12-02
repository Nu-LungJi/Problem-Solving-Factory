// PSFactory | Week01 / Day03 | required
// BOJ | 단어의 개수
// https://www.acmicpc.net/problem/1152

#include <iostream>
#include <vector>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string str;
    std::getline(std::cin, str);
    
    if (str == " ") {
        std::cout << 0;
        return 0;
    }
    
    int32_t Count = 0, Size = static_cast<int32_t>(str.size());
    for (int i = 0; i < Size; ++i) {
        if ((i == 0 || i == Size - 1) && str[i] == ' ') continue;
        if (str[i] == ' ') Count++;
    }
    
    std::cout << Count + 1;
    return 0;
}
