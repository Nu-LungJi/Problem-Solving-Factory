// PSFactory | Week01 / Day07 | retry
// BOJ | 단어의 개수
// https://www.acmicpc.net/problem/1152

// Retry
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string str;
    std::getline(std::cin, str);
    
    int32_t Size = static_cast<int32_t>(str.size());
    
    bool isWord = false;
    int32_t WordCount = 0;
    for (int32_t i = 0; i < Size; ++i) {
        if (isWord && str[i] == ' ') {
            WordCount++;
            isWord = false;
        }
        if (str[i] != ' ') isWord = true;
        if (i == Size - 1 && str[i] != ' ') WordCount++;
    }
   
    std::cout << WordCount << '\n';
    return 0;
}