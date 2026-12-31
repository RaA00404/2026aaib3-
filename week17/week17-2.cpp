// week17-2.cpp 厩策璸礶 Tricky 材肈
// 859. Buddy Strings 珼ㄢダユ传Ω碞

class Solution {
public:
    bool buddyStrings(string s, string goal) {
        if (s.length() != goal.length()) return false;  // ぃ

        // 砏玥ㄏノダ常
        int H1[26] = {}, H2[26] = {};
        for (char c : s) H1[c - 'a']++;
        for (char c : goal) H2[c - 'a']++;
        bool repeat = false;
        for (int i = 0; i < 26; i++) {
            if (H1[i] != H2[i]) return false;
            if (H1[i] > 1) repeat = true;
        }

        // 砏玥﹃Ч﹃Τ狡ダ
        if (s == goal && repeat == true) return true;

        // 砏玥ㄏノダ常τΤㄢぃ妓
        int diff = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] != goal[i]) diff++;
        }
        return diff == 2;
    }
};
