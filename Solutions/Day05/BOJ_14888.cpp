// PSFactory | Week02 / Day05 | required
// BOJ | 연산자 끼워넣기
// https://www.acmicpc.net/problem/14888

#include <iostream>
#include <vector>

int32_t MaxValue = -1'000'000'000;
int32_t MinValue = 1'000'000'000;

void Recur(std::vector<int32_t>& vec, std::vector<int32_t>& SignList,
          int32_t CurIndex, int32_t Result) {
    if (CurIndex == vec.size()) {
        if (MaxValue == -1'000'000'000 && MinValue == 1'000'000'000) {
            MaxValue = MinValue = Result;
            return ;
        }
        MinValue = std::min(MinValue, Result);
        MaxValue = std::max(MaxValue, Result);
        
        return;
    }
    for (int i = 0; i < 4; ++i) {
        if (SignList[i] == 0) continue;
        SignList[i]--;
        
        if (i == 0) {
            Recur(vec, SignList, CurIndex + 1, Result + vec[CurIndex]);
        }
        else if (i == 1) {
            Recur(vec, SignList, CurIndex + 1, Result - vec[CurIndex]);
        }
        else if (i == 2) {
            Recur(vec, SignList, CurIndex + 1, Result * vec[CurIndex]);
        }
        else {
            Recur(vec, SignList, CurIndex + 1, Result / vec[CurIndex]);
        }
        
        SignList[i]++;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N;
    std::cin >> N;
    
    std::vector<int32_t> vec(N);
    for (int i = 0; i < N; ++i) std::cin >> vec[i];
    
    std::vector<int32_t> SignList(4);
    std::cin >> SignList[0] >> SignList[1] >> SignList[2] >> SignList[3];
    
    Recur(vec, SignList, 1, vec[0]);
    
    std::cout << MaxValue << '\n' << MinValue;
    
    return 0;
}