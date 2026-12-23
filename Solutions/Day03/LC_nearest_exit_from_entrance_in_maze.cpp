// PSFactory | Week04 / Day03 | optional
// LC | Nearest Exit From Entrance In Maze
// https://leetcode.com/problems/nearest-exit-from-entrance-in-maze/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int Height, Width;
    vector<vector<int>> Distance;

    vector<pair<int, int>> Direction = {
        {-1, 0}, {0, -1}, {1, 0}, {0, 1}
    };
    int BFS(vector<vector<char>>& maze, pair<int, int>& Start) {
        queue<pair<int, int>> Queue;
        Queue.push(Start);

        Distance[Start.first][Start.second] = 0;

        while (!Queue.empty()) {
            auto Top = Queue.front();
            Queue.pop();

            for (const auto& Dir : Direction) {
                int x = Top.first + Dir.first;
                int y = Top.second + Dir.second;

                if (x < 0 || y < 0 || x >= Height || y >= Width) {
                    if (Start == Top) continue;
                    return Distance[Top.first][Top.second];
                }

                if (maze[x][y] == '.') {
                    maze[x][y] = '+';
                    Distance[x][y] = Distance[Top.first][Top.second] + 1;
                    Queue.push({x, y});
                }
            }
        }

        return -1;
    }
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        Height = static_cast<int>(maze.size());
        Width = static_cast<int>(maze[0].size());

        Distance.assign(Height, vector<int>(Width, 0));
        pair<int, int> Start = {entrance[0], entrance[1]};
        return BFS(maze, Start);
    }   
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
