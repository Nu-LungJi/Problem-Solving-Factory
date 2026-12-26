// PSFactory | Week04 / Day06 | optional
// LC | Is Graph Bipartite
// https://leetcode.com/problems/is-graph-bipartite/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int Size = static_cast<int>(graph.size());

        vector<int> Color(Size, 0);

        for (int i = 0; i < Size; ++i) {
            if (Color[i] != 0) continue;

            queue<int> Queue;
            Queue.push(i);
            Color[i] = 1;
            while (!Queue.empty()) {
                auto Curr = Queue.front();
                Queue.pop();

                for (const auto& Next : graph[Curr]) {
                    if (Color[Next] == 0) {
                        Color[Next] = -Color[Curr];
                        Queue.push(Next);
                    }
                    else if (Color[Next] == Color[Curr]) {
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
