// PSFactory | Week04 / Day01 | required
// BOJ | 바이러스
// https://www.acmicpc.net/problem/2606

#include <iostream>
#include <vector>
#include <algorithm>

std::vector<std::vector<int32_t>> Graph;
std::vector<bool> Visited;

int Result = 0;

void DFS(int32_t Start) {
    Visited[Start] = true;
    
    Result++;
    
    for (const auto& val : Graph[Start]) {
        if (!Visited[val]) {
            DFS(val);
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t ComputerCount, NetworkCount;
    std::cin >> ComputerCount >> NetworkCount;
    
    Graph.resize(ComputerCount);
    Visited.resize(ComputerCount, false);
    
    for (int i = 0; i < NetworkCount; ++i) {
        int32_t X, Y;
        std::cin >> X >> Y;
        
        Graph[X - 1].push_back(Y - 1);
        Graph[Y - 1].push_back(X - 1);
    }
    
    DFS(0);
    
    std::cout << Result - 1;
    
    return 0;
}