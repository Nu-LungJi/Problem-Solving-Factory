// PSFactory | Week02 / Day01 | optional
// PG | 모의고사
// https://school.programmers.co.kr/learn/courses/30/lessons/42840

#include <string>
#include <vector>
#include <array>
#include <algorithm>
using namespace std;

vector<int> solution(vector<int> answers) {
    int Size = static_cast<int>(answers.size());
    array<int, 5> Arr1 = { 1, 2, 3, 4 ,5 };
    array<int, 8> Arr2 = { 2, 1, 2, 3 ,2, 4, 2, 5 };
    array<int, 10> Arr3 = { 3, 3, 1, 1, 2, 2, 4, 4, 5, 5 };
    
    vector<int> vec;
    int Count1 = 0, Count2 = 0, Count3 = 0;
    for (int i = 0; i < Size; ++i) {
        int ans = answers[i];
        if (ans == Arr1[i % 5]) Count1++;
        if (ans == Arr2[i % 8]) Count2++;
        if (ans == Arr3[i % 10]) Count3++;
    }
    
    int MaxValue = std::max({Count1, Count2 Count3});
    if (Count1 == MaxValue) vec.push_back(1);
    if (Count2 == MaxValue) vec.push_back(2);
    if (Count3 == MaxValue) vec.push_back(3);
    
    return vec;
}