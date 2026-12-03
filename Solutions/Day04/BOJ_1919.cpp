// PSFactory | Week01 / Day04 | optional
// BOJ | 애너그램 만들기
// https://www.acmicpc.net/problem/1919

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string A, B;
    std::cin >> A >> B;
    
    int32_t AllSize = static_cast<int32_t>(A.size()) + 
        static_cast<int32_t>(B.size());
    
    std::vector<int32_t> vecA(26, 0), vecB(26, 0);
    for (const auto& s : A) {
        vecA[s - 'a']++;
    } 
   
    for (const auto& s : B) {
        vecB[s - 'a']++;
    } 
    
    int Value = 0;
    for (int i = 0; i < 26; ++i) {
        Value += std::min(vecA[i], vecB[i]) * 2;
    }
    
    std::cout << AllSize - Value;
    
    return 0;
}
