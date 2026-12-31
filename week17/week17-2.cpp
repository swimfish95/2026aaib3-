//week17-2.cpp .
// LeetCode 859. Buddy Strings
class Solution {
public:
    bool buddyStrings(string s, string goal) {
        // 1. ぃ或ユ传常ぃ单
        if (s.size() != goal.size()) return false;

        // 2. 狦ㄢ﹃セ碞Ч单
        //    ゲ斗ぶΤダ瞷筁 2 Ωユ传êㄢダ玂ぃ跑
        if (s == goal) {
            int count[26] = {0};
            for (char c : s) {
                count[c - 'a']++;
                if (count[c - 'a'] >= 2) return true;
            }
            return false;
        }

        // 3. 狦ㄢ﹃ぃ单т┮Τ竚じぃま
        vector<int> diff;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] != goal[i]) {
                diff.push_back(i);
            }
        }

        // ゲ斗Τ 2 竚ぃτユ癸秸璶单
        return diff.size() == 2 &&
               s[diff[0]] == goal[diff[1]] &&
               s[diff[1]] == goal[diff[0]];
    }
};
