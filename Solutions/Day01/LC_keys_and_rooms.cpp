// PSFactory | Week04 / Day01 | optional
// LC | Keys And Rooms
// https://leetcode.com/problems/keys-and-rooms/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<bool> Visited;

    void BFS(vector<vector<int>>& rooms, int Start) {
        queue<int> Queue;
        Queue.push(Start);

        while (!Queue.empty()) {
            int Top = Queue.front();
            Queue.pop();

            Visited[Top] = true;

            for (const auto& val : rooms[Top]) {
                if (!Visited[val]) Queue.push(val);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int Size = static_cast<int>(rooms.size());
        if (Size == 1) return true;
        if (Size == 2) return rooms[0].empty() ? false : true;

        Visited.resize(Size, false);

        BFS(rooms, 0);

        for (const auto& val : Visited) if (!val) return false;

        return true;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
