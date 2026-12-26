// PSFactory | Week04 / Day06 | optional
// LC | Possible Bipartition
// https://leetcode.com/problems/possible-bipartition/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
using namespace std;

class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        if (n == 1 || n == 2) return true;
        vector<vector<int>> adj(n);
        for (const auto& dis : dislikes) {
            int u = dis[0] - 1;
            int v = dis[1] - 1;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> color(n, -1);

        for (int i = 0; i < n; ++i) {
            if (color[i] != -1) continue;

            queue<int> Queue;
            Queue.push(i);
            color[i] = 0;

            while (!Queue.empty()) {
                int Top = Queue.front();
                Queue.pop();

                for (int next : adj[Top]) {
                    if (color[next] == -1) {
                        color[next] = (color[Top] == 0 ? 1 : 0);
                        Queue.push(next);
                    } else if (color[next] == color[Top]) {
                        return false;
                    }
                }
            }
        }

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
