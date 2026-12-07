// PSFactory | Week02 / Day01 | required
// BOJ | 분해합
// https://www.acmicpc.net/problem/2231

#include <iostream>
#include <string>
#include <vector>
#include <climits>

int32_t MinValue = INT_MAX;
void Recur(std::string& str, size_t Size, int32_t Result) {

    int32_t Value = std::stoi(str);
    int32_t Candidate = Value;
    for (const auto& s : str) Value += (s - '0');
        
    if (Value == Result) {
        MinValue = std::min(MinValue, Candidate);
    }
        
    if (Size == str.size()) return;
    
    
    for (int i = 0; i <= 9; i++) {
        str += ('0' + i);
        Recur(str, Size, Result);
        str.pop_back();
    }
}
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::string ResultStr;
    std::cin >> ResultStr;
    
    size_t Size = ResultStr.size();
    int32_t Result = std::stoi(ResultStr);
    
    for (int i = 1; i <= 9; ++i) {
        std::string str(1, static_cast<char>('0' + i));
        
        Recur(str, Size, Result);
    }
    if (MinValue == INT_MAX) {
        std::cout << 0;
        return 0;
    }
    std::cout << MinValue;
    
    return 0;
}