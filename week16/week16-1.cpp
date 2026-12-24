//week16-1.cpp
// LeetCode 242. Valid Anagram
class Solution {
public:
    bool isAnagram(string s, string t) {
        // 長度不同，一定不是異位詞
        if (s.size() != t.size()) return false;

        int count[26] = {0}; // 記錄 'a'~'z' 出現的次數

        for (int i = 0; i < s.size(); i++) {
            count[s[i] - 'a']++; // s 出現的字母 +1
            count[t[i] - 'a']--; // t 出現的字母 -1
        }

        // 檢查是否所有字母的計數都歸零
        for (int i = 0; i < 26; i++) {
            if (count[i] != 0) return false;
        }
        return true;
    }
};
