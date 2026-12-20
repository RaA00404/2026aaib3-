// week10-3.cpp 學習計劃 Math 第四題
// LeetCode 1491. Average Salary Excluding the Minimum and Maximum Salary
// 把最高新、最低新扣掉，剩下的算平均

class Solution {
public:
    double average(vector<int>& salary) {
        double total = 0;
        int M = salary[0], m = salary[0];
        for (int now : salary) {
            if (now > M) M = now;
            if (now < m) m = now;
            total += now;
        }
        return (total - M - m) / (salary.size() - 2);
    }
};
