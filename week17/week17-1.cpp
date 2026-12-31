//week17-1.cpp
// LeetCode 13. Roman to Integer
class Solution {
public:
    // 自訂小幫手函式：把單一羅馬字元轉成對應整數
    int value(char c) {
        if (c == 'I') return 1;
        if (c == 'V') return 5;
        if (c == 'X') return 10;
        if (c == 'L') return 50;
        if (c == 'C') return 100;
        if (c == 'D') return 500;
        if (c == 'M') return 1000;
        return 0;
    }

    int romanToInt(string s) {
        int ans = 0;
        int N = s.size();

        for (int i = 0; i < N; i++) {
            int now = value(s[i]); // 目前字元的數值

            // 如果還有下一個字元，且「目前的值 < 下一個字元的值」
            if (i + 1 < N && now < value(s[i + 1])) {
                ans -= now; // 小的在前面，用減的
            } else {
                ans += now; // 正常情況，用加的
            }
        }
        return ans;
    }
};
