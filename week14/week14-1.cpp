
// week14-1.cpp 學習計劃 Math 第三題
// LeetCode 860. Lemonade Change 找零錢

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int d5 = 0, d10 = 0, d20 = 0;   // 一開始手上沒任何鈔票
        for (int b : bills) {
            if (b == 5) d5++;   // 給五元鈔，收起來
            else if (b == 10) {
                d10++;
                if (d5 > 0) d5--;   // 有五元鈔可找
                else return false;  // 找不了
            }
            else if (b == 20) { // 二十元鈔
                d20++;  // 兩種找錢法：10+5 or 5+5+5
                if (d10 > 0 && d5 > 0) {
                    d10--;
                    d5--;
                }
                else if (d5 >= 3) {
                    d5 = d5 - 3;
                }
                else return false;
            }
        }
        return true;
    }
};
