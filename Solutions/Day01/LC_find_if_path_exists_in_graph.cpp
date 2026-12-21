// PSFactory | Week04 / Day01 | optional
// LC | Find If Path Exists In Graph
// https://leetcode.com/problems/find-if-path-exists-in-graph/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool BFS(vector<vector<int>>& Graph, vector<bool>& Visited, int Start, int Dest) {
        queue<int> Queue;
        Queue.push(Start);

        while (!Queue.empty()) {
            int Top = Queue.front();
            Queue.pop();

            for (const auto& Val : Graph[Top]) {
                if (Val == Dest) return true;
                if (!Visited[Val]) Queue.push(Val);
            }
        }

        return false;
    }

    bool DFS(vector<vector<int>>& Graph, vector<bool>& Visited, int Start, int Dest) {
        Visited[Start] = true;

        for (const auto& val : Graph[Start]) {
            if (val == Dest) return true;
            if (!Visited[val]) {
                if (DFS(Graph, Visited, val, Dest)) return true;
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        if (n == 1 || source == destination) return true;
        if (n == 2) return edges.empty() ? false : true;
        
        vector<bool> Visited(n, false);
        vector<vector<int>> Graph(n);

        for (const auto& Edge : edges) {
            Graph[Edge[0]].push_back(Edge[1]);
            Graph[Edge[1]].push_back(Edge[0]);
        }

        return DFS(Graph, Visited, source, destination);
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
