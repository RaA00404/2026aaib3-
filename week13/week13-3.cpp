// week13-3.cpp 學習計劃 Math 第八題
// LeetCode 50. Pow(x, n)

class Solution {
public: // 陷阱4: int 有最大範圍，改用 long long
    double myPow(double x, long long int n) {
        cout << "現在x: " << x << "和n: " << n << "\n";
        if (n == 0) return 1;
        // 陷阱2: n有負的
        if (n < 0) return 1/ myPow(x, -n);
        double half = myPow(x, n / 2);
        if (n % 2 == 0) return half * half;
        else return half * x * half;
        // 陷阱1: 有小數點
        // 陷阱3: n可能超級大
    }
};
