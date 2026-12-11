// PSFactory | Week02 / Day05 | required
// PG | 피로도
// https://school.programmers.co.kr/learn/courses/30/lessons/87946

#include <string>
#include <vector>

using namespace std;

int DungeonCount = 0;

vector<bool> DungeonFlag;
void Recur(int k, vector<vector<int>>& dungeons, int DCount) {
    DungeonCount = std::max(DungeonCount, DCount);
    for (int i = 0; i < dungeons.size(); ++i) {
        if (DungeonFlag[i] && k >= dungeons[i][0]) {
            DungeonFlag[i] = false;
            Recur(k - dungeons[i][1], dungeons, DCount + 1);
            DungeonFlag[i] = true;
        }
    }
}

int solution(int k, vector<vector<int>> dungeons) {
    int Size = static_cast<int>(dungeons.size());
    DungeonFlag.resize(Size, true);
    
    Recur(k, dungeons, 0);
    
    return DungeonCount;
}