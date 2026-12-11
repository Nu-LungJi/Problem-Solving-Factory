// PSFactory | Week01 / Extra | extra
// PG | 행렬의 덧셈
// https://school.programmers.co.kr/learn/courses/30/lessons/12950

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// Paste the solution function signature from Programmers.

vector<vector<int>> solution(vector<vector<int>> arr1, vector<vector<int>> arr2) {
    for (int i = 0; i < arr1.size(); ++i) {
        for (int j = 0; j < arr1[0].size(); ++j) {
            arr1[i][j] += arr2[i][j];
        }
    }
    
    
    return arr1;
}

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
