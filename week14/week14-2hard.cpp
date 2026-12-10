// week14-2 hard.cpp
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    // 笿璽璽璽眔タ
    if (N < 0) N = -N;
    int ans = 0;

    while (N > 0) {
        ans = N % 10; // –Ωヘ玡计滦籠 ans程Ω碞琌程蔼
        N = N / 10;   // 奔计
    }

    cout << ans << "\n";
}


