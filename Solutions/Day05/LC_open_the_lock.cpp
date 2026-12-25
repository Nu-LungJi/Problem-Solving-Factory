// PSFactory | Week04 / Day05 | optional
// LC | Open The Lock
// https://leetcode.com/problems/open-the-lock/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
using namespace std;

class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        
        vector<vector<vector<vector<bool>>>> CodeList(10, 
            vector<vector<vector<bool>>>(10, 
            vector<vector<bool>>(10, 
            vector<bool>(10, true)))
        );

        for (const auto& Code : deadends) {
            CodeList[Code[0] - '0'][Code[1] - '0'][Code[2] - '0'][Code[3] - '0'] = false;
        }

        if (CodeList[0][0][0][0] == false) return -1; 
        constexpr int dx[8] = {-1, 1, 0, 0, 0, 0, 0, 0};
        constexpr int dy[8] = {0, 0, -1, 1, 0, 0, 0, 0};
        constexpr int dz[8] = {0, 0, 0, 0, -1, 1, 0, 0};
        constexpr int dw[8] = {0, 0, 0, 0, 0, 0, -1, 1};

        queue<tuple<int, int, int, int>> Queue;
        Queue.push({0, 0, 0, 0});
        CodeList[0][0][0][0] = false;
        
        int Step = 0;
        while (!Queue.empty()) {
            int Size = Queue.size();

            while (Size--) {
                auto [X, Y, Z, W] = Queue.front();
                Queue.pop();

                if (X == target[0] - '0' &&
                    Y == target[1] - '0' &&
                    Z == target[2] - '0' &&
                    W == target[3] - '0') return Step;

                for (int i = 0; i < 8; ++i) {
                    int x = X + dx[i];
                    if (x < 0) x = 9; if (x >= 10) x = 0;
                    int y = Y + dy[i];
                    if (y < 0) y = 9; if (y >= 10) y = 0;
                    int z = Z + dz[i];
                    if (z < 0) z = 9; if (z >= 10) z = 0;
                    int w = W + dw[i];
                    if (w < 0) w = 9; if (w >= 10) w = 0;

                    if (!CodeList[x][y][z][w]) continue;
                    CodeList[x][y][z][w] = false;
                    Queue.push({x, y, z, w});
                }
            }
            Step++;
        }
        
        return -1;
    }

    
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
