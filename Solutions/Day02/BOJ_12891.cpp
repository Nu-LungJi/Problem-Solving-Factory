// PSFactory | Week03 / Day02 | optional
// BOJ | DNA 비밀번호
// https://www.acmicpc.net/problem/12891

// # Need Feedback

#include <iostream>
#include <vector>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t S, P;
    std::cin >> S >> P;
    
    std::string str;
    std::cin >> str;
    
    std::vector<int32_t> DNA(4, 0);
    std::cin >> DNA[0] >> DNA[1] >> DNA[2] >> DNA[3];
    
    std::vector<int32_t> Counter(4, 0);
    for (int i = 0; i < P - 1; ++i) {
        if      (str[i] == 'A') Counter[0]++;
        else if (str[i] == 'C') Counter[1]++;
        else if (str[i] == 'G') Counter[2]++;
        else if (str[i] == 'T') Counter[3]++;
    }
    
    int32_t Front = 0, End = P - 1, Count = 0;
    while (End < S) {
        if      (str[End] == 'A') Counter[0]++;
        else if (str[End] == 'C') Counter[1]++;
        else if (str[End] == 'G') Counter[2]++;
        else if (str[End] == 'T') Counter[3]++;
        
        bool Flag = true;
        for (int i = 0; i < 4; ++i) {
            if (DNA[i] <= Counter[i]) continue;
            Flag = false;
        }
        
        if (Flag) Count++;
        if      (str[Front] == 'A') Counter[0]--;
        else if (str[Front] == 'C') Counter[1]--;
        else if (str[Front] == 'G') Counter[2]--;
        else if (str[Front] == 'T') Counter[3]--;
        
        Front++; End++;
    }
    
    std::cout << Count;
    
    return 0;
}

