// PSFactory | Week04 / Day07 | retry
// BOJ | DFS와 BFS
// https://www.acmicpc.net/problem/1260

#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <algorithm>

void BFS(std::vector<std::vector<int32_t>>& Graph, std::vector<bool>& Visited, int32_t Start) {
    std::queue<int32_t> Queue;
    Queue.push(Start);
    Visited[Start] = false;
    
    while (!Queue.empty()) {
        auto Top = Queue.front();
        Queue.pop();
        
        std::cout << Top + 1 << " ";
        
        for (const auto& val : Graph[Top]) {
            if (!Visited[val]) continue;
            Queue.push(val);
            Visited[val] = false;
        }
    }
}

void DFS(std::vector<std::vector<int32_t>>& Graph, std::vector<bool>& Visited, int Start) {
    Visited[Start] = false;
    std::cout << Start + 1 << " ";
    
    for (const auto& Val : Graph[Start]) {
        if (Visited[Val]) DFS(Graph, Visited, Val);
    }
}
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Vertex, Edge, Start;
    std::cin >> Vertex >> Edge >> Start;
    
    std::vector<std::vector<int32_t>> Graph(Vertex);
    
    for (int i = 0; i < Edge; ++i) {
        int32_t u, v;
        std::cin >> u >> v;
        
        Graph[u - 1].push_back(v - 1);
        Graph[v - 1].push_back(u - 1);
    }
    
    for (auto& Adj : Graph) {
        std::sort(Adj.begin(), Adj.end());
    }
    
    std::vector<bool> Visited(Vertex, true);
    
    DFS(Graph, Visited, Start - 1);
    
    std::cout << '\n';
    Visited.assign(Vertex, true);
    
    BFS(Graph, Visited, Start - 1);
    
    return 0;
}
