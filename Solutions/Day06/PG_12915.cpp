// PSFactory | Week01 / Day06 | optional
// PG | 문자열 내 마음대로 정렬하기
// https://school.programmers.co.kr/learn/courses/30/lessons/12915

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

vector<string> solution(vector<string> strings, int n) {
    std::sort(strings.begin(), strings.end(), [&](const auto& front, const auto& back) -> bool {
        if (front[n] != back[n]) return front[n] < back[n];
        return front < back;
    });
    
    return strings;
}
