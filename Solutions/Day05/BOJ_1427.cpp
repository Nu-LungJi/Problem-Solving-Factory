// PSFactory | Week01 / Day05 | optional
// BOJ | 소트인사이드
// https://www.acmicpc.net/problem/1427

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string str;
    std::cin >> str;
    
    std::sort(str.begin(), str.end(), [](auto& front, auto& back) -> bool {
        return front > back;
    });
    
    std::cout << str;
    return 0;
}