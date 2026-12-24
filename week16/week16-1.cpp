// week16-1.cpp 學習計畫 Basic第四題
// 242. Valid Anagram

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false; // 長度不同， 失敗
        int U[26] = {}; // 使用資源回收桶，把 s 字串的所有字母放入桶中
        for (char c : s) {  // 累計第一個字串
            U[c - 'a'] ++;  // 得到一個字母，放入回收桶
        }
        for (char c : t) {  // 逐一檢查第二個字串
            U[c - 'a'] --;
            if (U[c - 'a'] < 0) return false;   // 不夠用，失敗
        }
        return true;
    }
};
