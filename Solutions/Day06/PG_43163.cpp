// PSFactory | Week04 / Day06 | required
// PG | 단어 변환
// https://school.programmers.co.kr/learn/courses/30/lessons/43163

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <string>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

bool Diff1(const string& str1, const string& str2) {
    int Diff = 0;
    int Size = static_cast<int>(str1.size());
    for (int i = 0; i < Size; ++i) {
        if(str1[i] != str2[i]) Diff++;
    }
    
    return Diff == 1 ? true : false;
}

int solution(string begin, string target, vector<string> words) {
    int Size = static_cast<int>(words.size());
    
    auto iter = std::find(words.begin(), words.end(), target);
    if (iter == words.end()) return 0;
    
    vector<bool> Visited(Size, true);
    
    queue<string> Queue;
    Queue.push(begin);
    
    int Step = 0;
    while (!Queue.empty()) {
        int QSize = static_cast<int>(Queue.size());
        
        while (QSize--) {
            string Top = Queue.front();
            Queue.pop();
            
            if (Top == target) return Step;
            
            for (int i = 0; i < Size; ++i) {
                if (!Visited[i]) continue;
                if (!Diff1(words[i], Top)) continue;
                Visited[i] = false;
                Queue.push(words[i]);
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
