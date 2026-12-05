// PSFactory | Week01 / Day06 | optional
// BOJ | 단어 정렬
// https://www.acmicpc.net/problem/1181

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    std::unordered_set<std::string> stringset;
    for (int i = 0; i < TestCase; ++i) {
        std::string str;
        std::cin >> str;
        stringset.insert(str);
    }
    
    std::vector<std::string> vec(stringset.begin(), stringset.end());
    
    std::sort(vec.begin(), vec.end(), [&](auto first, auto second) -> bool {
        if (first.size() != second.size()) {
            return first.size() < second.size();
        }
        return first < second;
    });
    
    for (const auto& str : vec) {
        std::cout << str << '\n';
    }
    
    
    return 0;
}