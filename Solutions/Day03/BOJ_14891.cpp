// PSFactory | Week05 / Day03 | optional
// BOJ | 톱니바퀴
// https://www.acmicpc.net/problem/14891

#include <iostream>
#include <vector>
#include <array>
#include <algorithm>
#include <string>
#include <cmath>

struct Chain {
    std::string NumbList;
    int32_t Left = 6, Right = 2;
};
// Past : 0(No), 1(Left), 2(Right)

void Rotation(std::array<Chain, 4>& List, int32_t Number, int32_t Direction, int32_t Past) {
    if (Number > 0 && Past != 2) { // Left 검사
        if (List[Number].NumbList[List[Number].Left] !=
           List[Number - 1].NumbList[List[Number - 1].Right])
            Rotation(List, Number - 1, -Direction, 1);
    }
    if (Number < 3 && Past != 1) { // right 검사
        if (List[Number].NumbList[List[Number].Right] !=
           List[Number + 1].NumbList[List[Number + 1].Left])
            Rotation(List, Number + 1, -Direction, 2);
    }
    
    if (Direction == 1) {
        List[Number].Left  = (List[Number].Left - 1 < 0) ? 7 : List[Number].Left - 1;
        List[Number].Right = (List[Number].Right - 1 < 0) ? 7 : List[Number].Right - 1;
    }
    else {
        List[Number].Left  = (List[Number].Left + 1 > 7) ? 0 : List[Number].Left + 1;
        List[Number].Right = (List[Number].Right + 1 > 7) ? 0 : List[Number].Right + 1;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::array<Chain, 4> ChainList;
    
    for (int i = 0; i < 4; ++i) {
        std::string str;
        std::cin >> str;
        
        ChainList[i].NumbList = str;
    }
    
    int32_t RotationCount;
    std::cin >> RotationCount;
    
    while (RotationCount--) {
        int32_t Number, Direction;
        std::cin >> Number >> Direction;
        
        Rotation(ChainList, Number - 1, Direction, 0);
    }
    
    int32_t Score = 0;
    for (int i = 0; i < 4; ++i) {
        int Index = ChainList[i].Right - 2;
        Index += (Index < 0) ? 8 : 0;
        Score += (ChainList[i].NumbList[Index] == '0') ? 0 : std::pow(2, i);
    }
    
    std::cout << Score;
    return 0;
}