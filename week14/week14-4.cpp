// LeetCode 1232. Check If It Is a Straight Line
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int x0 = coordinates[0][0], y0 = coordinates[0][1];
        int x1 = coordinates[1][0], y1 = coordinates[1][1];
        int dx = x1 - x0; // 前兩點的 x 差值
        int dy = y1 - y0; // 前兩點的 y 差值

        // 從第 3 個點（索引 2）開始，逐一檢查是否與前兩點共線
        for (int i = 2; i < coordinates.size(); i++) {
            int dx2 = coordinates[i][0] - x0;
            int dy2 = coordinates[i][1] - y0;

            // 用交叉相乘判斷斜率是否相等，避免除以 0
            if (dx * dy2 != dy * dx2) {
                return false;
            }
        }
        return true;
    }
};
