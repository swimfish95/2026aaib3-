// LeetCode 860. Lemonade Change
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0, ten = 0; // 記錄手上 5 元與 10 元的張數
        for (int bill : bills) {
            if (bill == 5) {
                five++;
            } else if (bill == 10) {
                if (five > 0) {
                    five--;
                    ten++;
                } else {
                    return false; // 沒有 5 元可以找
                }
            } else { // bill == 20
                if (ten > 0 && five > 0) {
                    // 優先找「1 張 10 元 + 1 張 5 元」
                    ten--;
                    five--;
                } else if (five >= 3) {
                    // 沒有 10 元時，才找「3 張 5 元」
                    five -= 3;
                } else {
                    return false; // 找不開
                }
            }
        }
        return true;
    }
};
