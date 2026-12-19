// week13-2.cpp 學習計劃 Math 第六題
// LeetCode 67. Add Binary

class Solution {
public:
    string addBinary(string a, string b) {
        string ans;
        int carry = 0;  // 進位
        int i = a.length() - 1, j = b.length() - 1; // 最右邊的個位數的 a[i] b[j]
        while (i >= 0 || j >= 0) {
            if (i >= 0 && a[i] == '1') carry += 1;
            if (j >= 0 && b[j] == '1') carry += 1;
            if (carry % 2 == 1) ans = "1" + ans;    // 二進位 要殘留1
            else ans = "0" + ans;
            carry = carry / 2;
            i--;
            j--;
        }
        if (carry) ans = "1" + ans; // 離開迴圈後，還有carry進位
        return ans;
    }
};
