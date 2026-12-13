// PSFactory | Week02 / Day07 | retry
// BOJ | 연산자 끼워넣기
// https://www.acmicpc.net/problem/14888

#include <iostream>
#include <string>
#include <vector>

int32_t MaxValue = -1'000'000'000, MinValue = 1'000'000'000;

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& CalSign,
           int32_t Sum, int32_t Start, int32_t N) {
    if (N == 0) {
        MaxValue = std::max(MaxValue, Sum);
        MinValue = std::min(MinValue, Sum);
        return;
    }
    
    for (int i = 0; i < 4; ++i) {
        if (CalSign[i] == 0) continue;
        CalSign[i]--;
        
        if (i == 0) Recur(vec, CalSign, Sum + vec[Start], Start + 1, N - 1);
        else if (i == 1) Recur(vec, CalSign, Sum - vec[Start], Start + 1, N - 1);
        else if (i == 2) Recur(vec, CalSign, Sum * vec[Start], Start + 1, N - 1);
        else if (i == 3) Recur(vec, CalSign, Sum / vec[Start], Start + 1, N - 1);
        
        CalSign[i]++;
    }
    
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t ElementCount;
    std::cin >> ElementCount;
    
    std::vector<int32_t> vec(ElementCount);
    for (int i = 0; i < ElementCount; ++i) std::cin >> vec[i];
    
    std::vector<int32_t> CalSign(4);
    for (int i = 0; i < 4; ++i) std::cin >> CalSign[i];

    Recur(vec, CalSign, vec[0], 1, ElementCount - 1);

    std::cout << MaxValue << '\n' << MinValue;
    
    return 0;
}