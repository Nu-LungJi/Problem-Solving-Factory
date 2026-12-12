// PSFactory | Week02 / Day06 | optional
// BOJ | 부등호
// https://www.acmicpc.net/problem/2529

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

std::vector<std::string> Result;
std::vector<bool> Flags;

bool CheckCorrection(std::vector<char>& vec, std::string& Storage) {
    for (int i = 1; i < Storage.size(); ++i) {
        if (vec[i - 1] == '<') {
            if (Storage[i - 1] > Storage[i]) return false;
        }
        else {
            if (Storage[i - 1] < Storage[i]) return false;
        }
    }
    
    return true;
}

void Recur(std::vector<char>& vec, std::string& Storage, 
           int32_t NumberCount) {
    if (NumberCount == 0) {
        if (CheckCorrection(vec, Storage)) 
            Result.emplace_back(Storage);
        
        return ;
    }
    
    for (int i = 0; i < 10; ++i) {
        if (!Flags[i]) continue;
        
        Flags[i] = false;
        Storage += ('0' + i);
        
        Recur(vec, Storage, NumberCount - 1);
        
        Storage.pop_back();
        Flags[i] = true;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    
    int32_t Count;
    std::cin >> Count;
    
    std::vector<char> vec(Count);
    for (int i = 0; i < Count; ++i) std::cin >> vec[i];
    
    Flags.resize(10, true);
    
    std::string Storage;
    Recur(vec, Storage, Count + 1);
    
    auto Max = *std::max_element(Result.begin(), Result.end());
    auto Min = *std::min_element(Result.begin(), Result.end());
    
    std::cout << Max << '\n' << Min;
    
    return 0;
}