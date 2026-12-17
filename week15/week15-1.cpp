// week15-1.cpp 學習計畫 Basic 第九題 倒數第三題
// LeetCode 1502. Can Make Arithmetic Progreaaion From Sequence
// 把陣列排序，再兩兩相減，看差值是否相同

class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort (arr.begin(), arr.end());  // 小到大排好
        int N = arr.size(); // 陣列大小
        int d = arr[1] - arr[0];    // 標準的差值
        for (int i = 0; i < N - 1; i++) {
            int now = arr[i + 1] - arr[i];  // 現在差
            if (now != d) return false; // 不對，就失敗
        }
        return true;
    }
};
