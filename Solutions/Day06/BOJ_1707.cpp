// PSFactory | Week04 / Day06 | required
// BOJ | 이분 그래프
// https://www.acmicpc.net/problem/1707

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

void BFS(std::vector<std::vector<int32_t>>& Graph, int32_t Vertex) {
    std::vector<int32_t> Team(Vertex + 1, 0);
        
    for (int i = 1; i <= Vertex; i++) {
        if (Team[i] != 0) continue;
        
        std::queue<int32_t> Queue;
        Queue.push(i);
        Team[i] = 1;
        while (!Queue.empty()) {
            int Curr = Queue.front();
            Queue.pop();
            
            for (const auto& Next : Graph[Curr]) {
                if (Team[Next] == 0) {
                    Team[Next] = -Team[Curr];
                    Queue.push(Next);
                }
                else if (Team[Next] == Team[Curr]) {
                    std::cout << "NO" << '\n';
                    return;
                }
            }
        }
    }
    std::cout << "YES" << '\n';
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t TestCase, Vertex, Edge;
    std::cin >> TestCase;
    
    while (TestCase--) {
        std::cin >> Vertex >> Edge;
        std::vector<std::vector<int32_t>> Graph(Vertex + 1);
        for (int i = 0; i < Edge; ++i) {
            int32_t u, v;
            std::cin >> u >> v;
            Graph[u].push_back(v);
            Graph[v].push_back(u);
        }
        
        BFS(Graph, Vertex);
    }
    
    return 0;
}
