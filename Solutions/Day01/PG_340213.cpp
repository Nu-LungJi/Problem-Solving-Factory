// PSFactory | Week05 / Day01 | required
// PG | 동영상 재생기
// https://school.programmers.co.kr/learn/courses/30/lessons/340213

// # need Feedback

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int toSec(const string& t) {
    return stoi(t.substr(0, 2)) * 60 + stoi(t.substr(3, 2));
}

string solution(string video_len, string pos, string op_start, string op_end, vector<string> commands) {
    int full = toSec(video_len);
    int cur = toSec(pos);
    int s = toSec(op_start);
    int e = toSec(op_end);

    auto skip = [&]() {
        if (s <= cur && cur <= e) cur = e;
    };

    skip();
    for (const auto& cmd : commands) {
        if (cmd == "prev") cur = max(0, cur - 10);
        else cur = min(full, cur + 10);
        skip();
    }

    int m = cur / 60, sec = cur % 60;
    return (m < 10 ? "0" : "") + to_string(m) + ":" + (sec < 10 ? "0" : "") + to_string(sec);
}

#ifdef PSF_LOCAL
int main()
{
    // Local tests
    return 0;
}
#endif
