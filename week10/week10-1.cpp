// week10-1.cpp 學習計劃 Math 第一題
// LeetCode 1523. Count Odd Numbers in an Interval Rangd

class Solution {
public:
    int countOdds(int low, int high) {
        int ans = 0;
        for (int i = low; i <= high; i++) {
            if (i % 2 == 1) ans ++;
        }
        return ans;
    }
};
