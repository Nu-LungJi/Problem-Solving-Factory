// PSFactory | Week01 / Extra | extra
// PG | 문자열 내림차순으로 배치하기
// https://school.programmers.co.kr/learn/courses/30/lessons/12917

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

string solution(string s) {
    std::sort(s.begin(), s.end(), [](const auto& a, const auto& b) {
        return a > b;
    });
    return s;
}

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
