// PSFactory | Week02 / Day03 | optional
// BOJ | 부분수열의 합
// https://www.acmicpc.net/problem/1182

#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>

int32_t Count = 0;

void Recur(std::vector<int32_t>& vec, int32_t Sum, int32_t TargetNumb, int32_t Start) {
    if (Start != 0 && Sum == TargetNumb) Count++;
    
    for (int i = Start; i < vec.size(); ++i) {
        Sum += vec[i];
        Recur(vec, Sum, TargetNumb, i + 1);
        Sum -= vec[i];
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t N, S;
    std::cin >> N >> S;
    
    std::vector<int32_t> vec(N);
    for (int i = 0; i < N; ++i) std::cin >> vec[i];
    
    Recur(vec, 0, S, 0);
    
    std::cout << Count;
    
    return 0;
}
