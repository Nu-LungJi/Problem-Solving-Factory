// PSFactory | Week04 / Day01 | optional
// BOJ | 연결 요소의 개수
// https://www.acmicpc.net/problem/11724

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

std::vector<std::vector<int32_t>> Graph;
std::vector<bool> Visited;

void DFS(int32_t Start) {
    Visited[Start] = true;
    
    for (const auto& val : Graph[Start]) {
        if (!Visited[val]) DFS(val);
    }
}

void BFS(int32_t Start) {
    std::queue<int32_t> Queue;
    Queue.push(Start);
    
    while (!Queue.empty()) {
        int32_t Top = Queue.front();
        Queue.pop();
        
        Visited[Top] = false;
        
        for (const auto& val : Graph[Top]) {
            if (!Visited[val]) Queue.push(val);
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t N, M;
    std::cin >> N >> M;
    
    Graph.resize(N);
    Visited.resize(N, false);
    
    for (int i = 0; i < M; ++i) {
        int32_t X, Y;
        std::cin >> X >> Y;
        
        Graph[X - 1].push_back(Y - 1);
        Graph[Y - 1].push_back(X - 1);
    }
    
    int Result = 0;
    for (int i = 0; i < N; ++i) {
        if (!Visited[i]) {
            Result++;
            DFS(i);
        }
    }
    
    std::cout << Result;
    
    return 0;
}