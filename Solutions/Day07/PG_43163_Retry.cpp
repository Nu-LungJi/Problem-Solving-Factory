// PSFactory | Week04 / Day07 | retry
// PG | 단어 변환
// https://school.programmers.co.kr/learn/courses/30/lessons/43163

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <string>
#include <vector>
#include <queue>
using namespace std;

bool Diff1(const string& str1, const string& str2) {
    int Size = static_cast<int>(str1.size());
    int Diff = 0;
    
    for (int i = 0; i < Size; ++i) {
        if (str1[i] != str2[i]) Diff++;
        if (Diff > 1) return false;
    }
    
    return true;
}

int solution(string begin, string target, vector<string> words) {
    int Size = static_cast<int>(words.size());
    queue<string> Queue;
    Queue.push(begin);
    
    vector<bool> CheckList(Size, true);
    
    int Step = 0;
    while (!Queue.empty()) {
        int QSize = static_cast<int>(Queue.size());
        
        while (QSize--) {
            auto Curr = Queue.front();
            Queue.pop();
            
            if (Curr == target) return Step;
            
            for (int i = 0; i < Size; ++i) {
                if (!CheckList[i]) continue;
                if (!Diff1(words[i], Curr)) continue;
                
                Queue.push(words[i]);
                CheckList[i] = false;
            }
        }
        Step++;
    }
    
    return 0;
}
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
