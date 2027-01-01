// PSFactory | Week05 / Day04 | required
// BOJ | 미세먼지 안녕!
// https://www.acmicpc.net/problem/17144

// # Need Feedback

#include <iostream>
#include <vector>
#include <utility>

std::vector<std::pair<int, int>> Direction = {
    {0, 1}, {1, 0}, {0, -1}, {-1, 0}
};

void Swap(int& A, int& B) {
    int Temp = A;
    A = B;
    B = Temp;
}

void Spread(std::vector<std::vector<int32_t>>& Room, int32_t Height,
            int32_t Width, int32_t ACRow) {
    std::vector<std::vector<int32_t>> 
        SpreadRoom(Height, std::vector<int32_t>(Width, 0));
     
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j) {
            if (i == ACRow && j == 0) continue;
            if (i == ACRow + 1 && j == 0) continue;
            
            if (Room[i][j] > 0) {
                int Middle = Room[i][j];
                int Side = Middle / 5;
                for (const auto& Dir : Direction) {
                    int x = i + Dir.first;
                    int y = j + Dir.second;
                    
                    if ((x == ACRow && y == 0) || (x == ACRow + 1 && y == 0) ||
                        x < 0 || y < 0 || x >= Height || y >= Width)
                        continue;
                    
                    SpreadRoom[x][y] += Side;
                    Middle -= Side;
                }
                
                SpreadRoom[i][j] += Middle;
            }
        }
    }
    
    Room = SpreadRoom;
    Room[ACRow][0] = -1;
    Room[ACRow + 1][0] = -1;
}

void Rotate(std::vector<std::vector<int32_t>>& Room, int32_t Height,
            int32_t Width, int32_t ACRow) {
    std::pair<int, int> TopStart = { ACRow, 1 };
    std::pair<int, int> BotStart = { ACRow + 1, 1 };
    
    int TopIdx = 0, BotIdx = 0;
    int Temp = Room[TopStart.first][TopStart.second];
    Room[TopStart.first][TopStart.second] = 0;
    
    while (true) {
        int x = TopStart.first + Direction[TopIdx].first;
        int y = TopStart.second + Direction[TopIdx].second;
        
        if (x < 0 || y < 0 || x > ACRow || y >= Width) {
            TopIdx = (TopIdx - 1 < 0) ? 3 : TopIdx - 1;
            continue;
        }
        
        if (x == ACRow && y == 0) break;
        
        Swap(Temp, Room[x][y]);

        TopStart.first = x;
        TopStart.second = y;
    }
    
    Temp = Room[BotStart.first][BotStart.second];
    Room[BotStart.first][BotStart.second] = 0;
    
    while (true) {
        int x = BotStart.first + Direction[BotIdx].first;
        int y = BotStart.second + Direction[BotIdx].second;

        if (x < ACRow + 1 || y < 0 || x >= Height || y >= Width) {
            BotIdx = (BotIdx + 1) % 4;
            continue;
        }
        
        if (x == ACRow + 1 && y == 0) break;
        
        Swap(Temp, Room[x][y]);

        BotStart.first = x;
        BotStart.second = y;
    }
    
    Room[ACRow][0] = -1;
    Room[ACRow + 1][0] = -1;
}

int main () {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Height, Width, Time;
    std::cin >> Height >> Width >> Time;
    
    std::vector<std::vector<int32_t>> 
        Room(Height, std::vector<int32_t>(Width, 0));
    
    int32_t ACRow = -1;
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j) {
            std::cin >> Room[i][j];
        }   
        if (ACRow == -1 && Room[i][0] == -1) ACRow = i;
    }
    
    while (Time--) {
        Spread(Room, Height, Width, ACRow);
        Rotate(Room, Height, Width, ACRow);
    }
    
    int Count = 0;
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j) {
            Count += Room[i][j];
        }
    }
    
    std::cout << Count + 2;
    return 0;
}