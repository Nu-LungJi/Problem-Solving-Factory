// PSFactory | Week03 / Day07 | retry
// PG | 구명보트
// https://school.programmers.co.kr/learn/courses/30/lessons/42885

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int solution(vector<int> people, int limit) {
    int Size = static_cast<int>(people.size());
    sort(people.begin(), people.end());
    
    int Front = 0, End = Size - 1, GoneBoat = 0;
    while (Front <= End) {
        if (Front == End) {
            GoneBoat++;
            break;
        }
        int Sum = people[Front] + people[End];
        
        if (Sum > limit) {
            End--;
            GoneBoat++;
        }
        else {
            Front++;
            End--;
            GoneBoat++;
        }
    }
    
    return GoneBoat;
}
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
