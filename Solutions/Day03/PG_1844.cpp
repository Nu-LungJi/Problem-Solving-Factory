// PSFactory | Week04 / Day03 | required
// PG | 게임 맵 최단거리
// https://school.programmers.co.kr/learn/courses/30/lessons/1844

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include<vector>
#include <queue>
using namespace std;

int Height, Width;
vector<vector<int>> Distance;
vector<pair<int, int>> Direction = {
    {-1, 0}, {0, -1}, {1, 0}, {0, 1}
};

int BFS(vector<vector<int>>& maps) {
    queue<pair<int, int>> Queue;
    Queue.push({0, 0});
    Distance[0][0] = 1;
    
    while (!Queue.empty()) {
        auto Top = Queue.front();
        Queue.pop();
        
        if (Top.first == Height - 1 && Top.second == Width - 1) 
            return Distance[Top.first][Top.second];
        
        for (const auto& Dir : Direction) {
            int x = Top.first + Dir.first;
            int y = Top.second + Dir.second;
            
            if (x < 0 || y < 0 || x >= Height || y >= Width) continue;
            
            if (maps[x][y] == 1) {
                maps[x][y] = 0;
                Distance[x][y] = Distance[Top.first][Top.second] + 1;
                Queue.push({x, y});
            }
        }
    }
    
    return -1;
}
int solution(vector<vector<int>> maps) {
    Height = static_cast<int>(maps.size());
    Width = static_cast<int>(maps[0].size());
    
    if (maps[0][0] == 0 || maps[Height - 1][Width - 1] == 0) return -1;
    
    Distance.resize(Height, vector<int>(Width, -1));
    
    return BFS(maps);
}
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
