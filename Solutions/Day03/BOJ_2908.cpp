// PSFactory | Week01 / Day03 | optional
// BOJ | 상수
// https://www.acmicpc.net/problem/2908

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <iostream>
#include <string>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string A, B;
    std::cin >> A >> B;
    
    std::reverse(A.begin(), A.end());
        
    std::reverse(B.begin(), B.end());
    
    int32_t IntegerA = std::atoi(A.c_str());
    int32_t IntegerB = std::atoi(B.c_str());
    
    std::cout << std::max(IntegerA, IntegerB);
    
    return 0;
}
