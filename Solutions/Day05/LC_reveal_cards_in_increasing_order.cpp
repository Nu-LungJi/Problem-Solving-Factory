// PSFactory | Week05 / Day05 | optional
// LC | Reveal Cards In Increasing Order
// https://leetcode.com/problems/reveal-cards-in-increasing-order/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int Size = static_cast<int>(deck.size());
        deque<int> Deque;

        sort(deck.begin(), deck.end());

        for (int i = 0; i < Size; ++i) {
            Deque.push_back(i);
        }

        vector<int> Result(Size);
        for (const auto& dck : deck) {
            Result[Deque.front()] = dck;
            Deque.pop_front();

            if (!Deque.empty()) {
                Deque.push_back(Deque.front()); 
                Deque.pop_front();
            }
        }

        return Result;
    }
};
#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
