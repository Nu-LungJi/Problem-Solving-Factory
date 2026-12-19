// PSFactory | Week03 / Day06 | required
// PG | 구명보트
// https://school.programmers.co.kr/learn/courses/30/lessons/42885

// # Need FeedBack

#include <vector>
#include <algorithm>
using namespace std;

int solution(vector<int> people, int limit) {
    int Size = static_cast<int>(people.size());
    if (Size == 1) return 1;
    
    sort(people.begin(), people.end());
    
    int Front = 0, End = Size - 1, Count = 0;
    
    while (Front <= End) {
        int Sum = people[Front] + people[End];
        if (Front == End) {
            Count++;
            break;
        }
        if (Sum > limit) {
            End--;
            Count++;
        }
        else {
            Front++;
            End--;
            Count++;
        }
    }
    
    return Count;
}
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
