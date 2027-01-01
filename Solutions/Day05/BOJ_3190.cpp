// PSFactory | Week05 / Day05 | required
// BOJ | 뱀
// https://www.acmicpc.net/problem/3190

#include <iostream>
#include <vector>
#include <string>
#include <queue>

std::vector<std::pair<int, int>> Direction = {
    {0, 1}, {1, 0}, {0, -1}, {-1, 0}
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Size, AppleCount;
    std::cin >> Size >> AppleCount;
    
    std::vector<std::vector<int32_t>> 
        Board(Size, std::vector<int32_t>(Size, 0));
    
    while (AppleCount--) {
        int r, c;
        std::cin >> r >> c;
        Board[r - 1][c - 1] = 1;
    }
    
    int32_t TurnCount;
    std::cin >> TurnCount;
    
    std::vector<std::pair<int32_t, char>> TurnList(TurnCount);
    for (int i = TurnCount - 1; i >= 0; --i) {
        std::pair<int32_t, char> Temp;
        std::cin >> TurnList[i].first >> TurnList[i].second;
    }
    
    int GameCount = 0;
    
    std::queue<std::pair<int, int>> Record;

    std::pair<int, int> CurHeadPos = {0, 0}, CurTailPos = {0, 0};
    int CurDir = 0;
    
    Board[0][0] = -1;
    
    while (true) {
        GameCount++;
        
        CurHeadPos.first += Direction[CurDir].first;
        CurHeadPos.second += Direction[CurDir].second;
        
        if (CurHeadPos.first < 0 || CurHeadPos.second < 0 ||
           CurHeadPos.first >= Size || CurHeadPos.second >= Size) {
            std::cout << GameCount;
            return 0;
        }
        
        int CurNumb = Board[CurHeadPos.first][CurHeadPos.second];
        Record.push(CurHeadPos);

        if (CurNumb == -1) {
            std::cout << GameCount;
            return 0;
        }
        else if (CurNumb == 0) {
            Board[CurTailPos.first][CurTailPos.second] = 0;
            CurTailPos = Record.front();
            Record.pop();
        }
        
        Board[CurHeadPos.first][CurHeadPos.second] = -1;
        
        if (TurnList.size() > 0 && TurnList.back().first == GameCount) {
            CurDir = TurnList.back().second == 'D' ? 
                (CurDir + 1) % 4 : ((CurDir - 1) < 0 ? 3 : CurDir - 1);
            
            TurnList.pop_back();
        }
    }
    
    return 0;
}
