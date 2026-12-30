// PSFactory | Week05 / Day03 | optional
// LC | Walking Robot Simulation
// https://leetcode.com/problems/walking-robot-simulation/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<pair<int, int>> Direction = {
        {0, 1}, {-1, 0}, {0, -1}, {1, 0}
    };

    int robotSim(vector<int>& commands, vector<vector<int>>& obstacles) {
        int CurDirIdx = 0;
        pair<int, int> CurPos = {0, 0};
        int MaxDist = 0;

        set<pair<int, int>> ObstacleSet;

        for (const auto& obs : obstacles) 
            ObstacleSet.emplace(obs[0], obs[1]);

        for (auto& command : commands) {
            if (command == -2) {
                CurDirIdx = (CurDirIdx + 1) % 4;
            }
            else if (command == -1) {
                CurDirIdx = (CurDirIdx - 1 < 0) ? 3 : CurDirIdx - 1;
            }
            else {
                for (int i = 0; i < command; ++i) {
                    int NextX = CurPos.first + Direction[CurDirIdx].first;
                    int NextY = CurPos.second + Direction[CurDirIdx].second;

                    if (ObstacleSet.count({NextX, NextY}))
                        break;

                    CurPos = {NextX, NextY};

                    MaxDist = max(MaxDist, NextX * NextX + NextY * NextY);
                }
            }
        }

        return MaxDist;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
