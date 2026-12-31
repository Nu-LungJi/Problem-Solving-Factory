// PSFactory | Week05 / Day04 | optional
// PG | 프렌즈4블록
// https://school.programmers.co.kr/learn/courses/30/lessons/17679

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <string>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<bool>> CheckList;

bool Check(int m, int n, vector<string>& board) {
    int CurX = 0, CurY = 0;
    
    bool Changed = false;
    
    for (int i = 0; i < m - 1; ++i) {
        CurY = 0;
        for (int j = 0; j < n - 1; ++j) {
            char TL = board[CurX][CurY];
            char TR = board[CurX + 1][CurY];
            char BL = board[CurX][CurY + 1];
            char BR = board[CurX + 1][CurY + 1];
            
            if (TL == ' ' || TR == ' ' || BL == ' ' || BR == ' ') {
                CurY++;
                continue;
            }
            
            if (TL == TR && TL == BL && TL == BR) {
                CheckList[CurX][CurY]           = false;
                CheckList[CurX + 1][CurY]       = false;
                CheckList[CurX][CurY + 1]       = false;
                CheckList[CurX + 1][CurY + 1]   = false;
                
                Changed = true;
            }
            CurY++;
        }
        CurX++;
    }
    
    if (!Changed) return false;
    
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (!CheckList[i][j]) board[i][j] = ' ';
        }
    }
    
    for (int j = 0; j < n; ++j) {
        int writeRow = m - 1;
        for (int i = m - 1; i >= 0; --i) {
            if (board[i][j] != ' ') {
                board[writeRow][j] = board[i][j];
                if (writeRow != i) board[i][j] = ' ';
                --writeRow;
            }
        }
        while (writeRow >= 0) {
            board[writeRow][j] = ' ';
            --writeRow;
        }
    }
    
    return Changed;
}

int Count(int m, int n, vector<string>& board) {
    int Counter = 0;
    
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (board[i][j] == ' ') Counter++;
        }
    }
    
    return Counter;
}

int solution(int m, int n, vector<string> board) {
    CheckList.assign(m, vector<bool>(n, true));
    while (Check(m, n, board)) {
        CheckList.assign(m, vector<bool>(n, true));
    }
    
    return Count(m, n, board);
}

// CCBDE
// XXXDE
// XXXBF
// CCBBF
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
