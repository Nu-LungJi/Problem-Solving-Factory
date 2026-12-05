// PSFactory | Week01 / Day06 | optional
// BOJ | 국영수
// https://www.acmicpc.net/problem/10825

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Info {
    std::string Name;
    int32_t Eng, Math, Kor;
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t TestCase;
    std::cin >> TestCase;
    
    std::vector<Info> vec(TestCase);
    
    for (int i = 0; i < TestCase; ++i) {
        Info& Temp = vec[i];
        std::cin >> Temp.Name >> Temp.Kor >> Temp.Eng >> Temp.Math;
    }
    
    std::sort(vec.begin(), vec.end(), [](auto front, auto back) -> bool {
        if (front.Kor != back.Kor) return front.Kor > back.Kor;
        if (front.Eng != back.Eng) return front.Eng < back.Eng;
        if (front.Math != back.Math) return front.Math > back.Math;
        
        return front.Name < back.Name;
    });
    
    for (const auto& val : vec) {
        std::cout << val.Name << '\n';
    }
    
    
    return 0;
}