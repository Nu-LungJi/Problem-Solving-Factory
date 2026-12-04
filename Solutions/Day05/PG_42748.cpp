// PSFactory | Week01 / Day05 | required
// PG | K번째수
// https://school.programmers.co.kr/learn/courses/30/lessons/42748

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// Paste the solution function signature from Programmers.
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> array, vector<vector<int>> commands) {
    vector<int> vec;
    for (const auto& com : commands) {
        if (com[0] == com[1]) {
            vec.push_back(array[com[0] - 1]);
            continue;
        }
        
        auto begin = array.begin() + (com[0] - 1);
        auto end = array.begin() + (com[1]);
        
        std::vector<int> temp(com[1] - com[0] + 1);
        std::copy(begin, end, temp.begin());

        std::sort(temp.begin(), temp.end());
        vec.push_back(temp[com[2] - 1]);
    }
    
    return vec;
}

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
