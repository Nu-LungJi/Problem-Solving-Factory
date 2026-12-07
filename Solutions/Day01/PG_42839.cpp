// PSFactory | Week02 / Day01 | optional
// PG | 소수 찾기
// https://school.programmers.co.kr/learn/courses/30/lessons/42839

#include <string>
#include <vector>
#include <string>
#include <unordered_set>
#include <cmath>
#include <algorithm>
#include <numeric>
using namespace std;

int Count = 0;
unordered_set<int> OverlapList;
vector<bool> CheckList;

bool IsPrime(int Value) {
    if (Value < 2) return false;
    for (int i = 2; i <= sqrt(Value); ++i) {
        if(Value % i == 0) return false;
    }
    
    return true;
}

void Recur(const string& numbers, string& CurNumb, int index) {
    if (!CurNumb.empty()) {
        int Value = stoi(CurNumb);
        if (IsPrime(Value)) {
            if (OverlapList.insert(Value).second) Count++;
        }
    }
    
    for (int i = 0; i < numbers.size(); ++i) {
        if (CheckList[i]) continue;
        
        CheckList[i] = true;
        
        CurNumb += numbers[i];
        Recur(numbers, CurNumb, i);
        CurNumb.pop_back();
            
        CheckList[i] = false;
    }
}

int solution(string numbers) {
    string CurNumb;
    CheckList.resize(static_cast<int>(numbers.size()), false);
    Recur(numbers, CurNumb, -1);
    return Count;
}