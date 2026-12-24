//week16-2.cpp
#include <iostream>
using namespace std;

int main() {
    int K;
    cin >> K;

    int N = 0;   // 目前加到的整數
    int sum = 0; // 目前的總和.

    // 只要總和還小於或等於 K，就繼續往下加
    while (sum <= K) {
        N++;
        sum += N;
    }

    cout << N;
}
