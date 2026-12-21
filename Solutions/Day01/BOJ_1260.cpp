// PSFactory | Week04 / Day01 | required
// BOJ | DFS와 BFS
// https://www.acmicpc.net/problem/1260

// # Need Feedback

#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <algorithm>

std::vector<bool> Visited;
void DFS(std::vector<std::vector<int32_t>>& Matrix, int32_t N, int32_t Start) {
    Visited[Start] = false;
    std::cout << Start + 1 << " ";
    
    for (int i = 0; i < N; ++i) {
        if (Visited[i] && Matrix[Start][i]){
            DFS(Matrix, N, i);
        }  
    }
}

void BFS(std::vector<std::vector<int32_t>>& Matrix, int32_t N, int32_t Start) {
    std::queue<int32_t> Queue;
    Queue.push(Start);
    Visited[Start] = false;
    
    while (!Queue.empty()) {
        int32_t Top = Queue.front();
        Queue.pop();
        
        std::cout << Top + 1 << " ";
        
        for (int i = 0; i < N; ++i) {
            if (Visited[i] && Matrix[Top][i]){
                Visited[i] = false;
                Queue.push(i);
            }  
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    
    int32_t N, M, V;
    std::cin >> N >> M >> V;
    
    std::vector<std::vector<int32_t>> Matrix(N, std::vector<int32_t>(N, 0));
    for (int i = 0; i < M; ++i) {
        int32_t X, Y;
        std::cin >> X >> Y;
        
        Matrix[X-1][Y-1] = 1;
        Matrix[Y-1][X-1] = 1;
    }
    
    Visited.resize(N, true);
    DFS(Matrix, N, V - 1);
    
    std::cout << '\n';
    
    for (int i = 0; i < N; ++i) Visited[i] = true;
    BFS(Matrix, N, V - 1);
    
    return 0;
}
