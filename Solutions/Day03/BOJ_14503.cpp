// PSFactory | Week05 / Day03 | required
// BOJ | 로봇 청소기
// https://www.acmicpc.net/problem/14503

#include <iostream>
#include <vector>
#include <algorithm>

int32_t Height, Width;
std::vector<std::vector<int32_t>> Room;

bool CheckDirty(int X, int Y) {
    if (X > 0 && Room[Y][X - 1] == 0) return true;
    if (Y > 0 && Room[Y - 1][X] == 0) return true;
    
    if (X < Width - 1 && Room[Y][X + 1] == 0) return true;
    if (Y < Height - 1 && Room[Y + 1][X] == 0) return true;
    
    return false;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    std::cin >> Height >> Width;
    
    Room.resize(Height, std::vector<int32_t>(Width, 0));
    
    int32_t X, Y, Look;
    std::cin >> Y >> X >> Look;
    
    for (int i = 0; i < Height; ++i) {
        for (int j = 0; j < Width; ++j)
            std::cin >> Room[i][j];
    }
    

    
    std::vector<std::pair<int, int>> Direction = {
        {-1, 0}, {0, 1}, {1, 0}, {0, -1}
    };
    
    int32_t Count = 0;
    while (true) {
        if (Room[Y][X] == 0) {
            Room[Y][X] = 2;
            Count++;
        }
        
        if (CheckDirty(X, Y)) { // 청소되지 않은 빈 칸이 있는 경우
            for(int i = 0; i < 4; ++i) {
                Look = (Look - 1 < 0) ? 3 : Look - 1 ;
                
                int x = X + Direction[Look].second;
                int y = Y + Direction[Look].first;
                if (x < 0 || y < 0 || x >= Width || y >= Height ||
                   Room[y][x] == 1 || Room[y][x] == 2) 
                    continue;
                
                X = x;
                Y = y;
                break;
            }
        }
        else { // 청소되지 않은 빈 칸이 없는 경우
            int x = X - Direction[Look].second;
            int y = Y - Direction[Look].first;
            
            if (x < 0 || y < 0 || x >= Width || y >= Height ||
               Room[y][x] == 1) 
                break;
            
            X = x;
            Y = y;
        }
    }
    
    std::cout << Count;
    
    return 0;
}