// PSFactory | Week05 / Day05 | optional
// LC | Time Needed To Buy Tickets
// https://leetcode.com/problems/time-needed-to-buy-tickets/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int Size = static_cast<int>(tickets.size());

        deque<int> Deque;
        for (int i = 0; i < Size; ++i)
            Deque.push_back(tickets[i]);

        int CurSec = 0;
        while (!Deque.empty()) {
            CurSec++;
            int Front = Deque.front();
            if (Front > 1) {
                Deque.push_back(Front - 1);
                Deque.pop_front();
                k = (k == 0) ? Deque.size() - 1 : k - 1;

                continue;
            }
            else {
                Deque.pop_front();
                if (k == 0) break;
                k--;
            }
        }

        return CurSec;
    }
};

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
