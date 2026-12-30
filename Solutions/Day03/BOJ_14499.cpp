// PSFactory | Week05 / Day03 | required
// BOJ | 주사위 굴리기
// https://www.acmicpc.net/problem/14499


// # need Feedback

#include <iostream>
#include <vector>
#include <algorithm>

struct Dice {
    int Top = 0, Bot = 0;
    int Nth = 0, Sth = 0;
    int Est = 0, Wst = 0;
    
    void DiceRolling(int32_t Command) {
        int PrevTop = Top;
        if (Command == 1) {
            Top = Wst;
            Wst = Bot;
            Bot = Est;
            Est = PrevTop;
        }
        else if (Command == 2) {
            Top = Est;
            Est = Bot;
            Bot = Wst;
            Wst = PrevTop;
        }
        else if (Command == 3) {
            Top = Sth;
            Sth = Bot;
            Bot = Nth;
            Nth = PrevTop;
        }
        else {
            Top = Nth;
            Nth = Bot;
            Bot = Sth;
            Sth = PrevTop;
        }
    }

};


int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Height, Width, Y, X, CommandCount;
    std::cin >> Height >> Width >> Y >> X >> CommandCount;
    
    std::vector<std::vector<int32_t>> 
        Map(Height, std::vector<int32_t>(Width, 0));
    
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j)
            std::cin >> Map[i][j];
    }
    
    std::vector<int32_t> CommandList(CommandCount, 0);
    for (int i = 0; i < CommandCount; ++i) 
        std::cin >> CommandList[i];
    
    Dice MainDice;
    
    std::vector<std::pair<int, int>> Movement = {
        {0, 1}, {0, -1}, {-1, 0}, {1, 0}
    };
    
    for (const auto& Command : CommandList) {
        Movement[Command];
        
        if (Y + Movement[Command - 1].first  >= Height ||
            Y + Movement[Command - 1].first  < 0 ||
            X + Movement[Command - 1].second >= Width ||
            X + Movement[Command - 1].second < 0)
            continue;
        
        X = X + Movement[Command - 1].second;
        Y = Y + Movement[Command - 1].first;
        
        MainDice.DiceRolling(Command);
        
        if (Map[Y][X] == 0) {
            Map[Y][X] = MainDice.Bot;
        }
        else {
            MainDice.Bot = Map[Y][X];
            Map[Y][X] = 0;
        }
        
        std::cout << MainDice.Top << '\n';
    }
    
    
    return 0;
}