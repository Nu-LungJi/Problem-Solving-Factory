// PSFactory | Week02 / Day05 | optional
// BOJ | 암호 만들기
// https://www.acmicpc.net/problem/1759

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

std::vector<char> List = {'a', 'e', 'i', 'o', 'u'};

void Recur(std::vector<char>& vec, std::string& str,
           int32_t L, int32_t Start, int32_t Count) {
    if (str.size() == L) {
        if (Count >= 1 && Count <= L - 2){
            std::cout << str << '\n';
        }
        return;
    }
    
    for (int i = Start; i < vec.size(); ++i) {
        bool Flag = false;
        for (const auto& val : List) {
            if (val == vec[i]) {
                Flag = true;
                break;
            }
        }
        
        if (Flag) Count++;
        
        str += vec[i];
        Recur(vec, str, L, i + 1, Count);
        str.pop_back();
        
        if (Flag) Count--;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t L, C;
    std::cin >> L >> C;
    
    std::vector<char> vec(C);
    for (int i = 0; i < C; ++i) std::cin >> vec[i];
    
    std::sort(vec.begin(), vec.end());
    
    std::string str;
    Recur(vec, str, L, 0, 0);
    
    return 0;
}