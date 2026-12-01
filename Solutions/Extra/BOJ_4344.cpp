// PSFactory | Week01 / Extra | extra
// BOJ | 평균은 넘겠지
// https://www.acmicpc.net/problem/4344

#include <iostream>
#include <vector>
#include <cmath>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int32_t Case;
    std::cin >> Case;
    
    std::vector<float> ResultList;
    std::vector<float> vec;
    while (Case--) {
        float Person;
        std::cin >> Person;
        
        vec.resize(Person);
        
        float Result = 0;
        for (float i = 0.f; i < Person; ++i) {
            std::cin >> vec[i];
            Result += vec[i];
        }
        float Avg = Result / Person;
        float count = 0;
        for (const auto& val : vec) {
            if (Avg < val) count++;
        }
        
        float Proportion = count / Person * 100.f;
        ResultList.push_back(Proportion);
        
    }
    
    std::cout << std::fixed;
    for (auto& val : ResultList) {
        val = std::round(val * 1000.f) / 1000.f;
        std::cout.precision(3);
        std::cout << val << "%" << '\n';
    }
    
    return 0;
}