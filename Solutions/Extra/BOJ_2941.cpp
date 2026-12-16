// PSFactory | Week01 / Extra | extra
// BOJ | 크로아티아 알파벳
// https://www.acmicpc.net/problem/2941

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

std::vector<std::string> List = {
    "c=", "c-", "dz=", "d-", "lj", "nj", "s=", "z="
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    std::string str;
    std::cin >> str;
    
    int32_t Cro = 0;
    int32_t Count = static_cast<int32_t>(str.size());
    for (const auto& val : List) {
        int32_t Size = static_cast<int32_t>(val.size());
        for (int i = 0; i <= Count - Size; ++i) {
            if (val == str.substr(i, Size)) {
                for (int k = i; k < i + Size; ++k) {
                    str[k] = '0';
                }
                ++Cro;
            }
        }
    }
    
    for (const auto& val : str) {
        if (val == '0') continue;
        Cro++;
    }
    
    std::cout << Cro;
    
    return 0;
}