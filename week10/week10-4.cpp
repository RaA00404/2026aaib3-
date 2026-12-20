// week10-4.cpp 學習計劃 Math 第七題
// LeetCode 43. Multiply Strings
// 很大很大的數，用字串模擬，進行乘法

class Solution {
public:
    vector<int> myStrVec(string num) {
        vector<int> ans;
        for (int i = (int)num.length() - 1; i >= 0; i--) {
            ans.push_back(num[i] - '0');
        }
        return ans;
    }

    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") return "0";

        vector<int> a = myStrVec(num1);
        vector<int> b = myStrVec(num2);

        vector<int> ans(a.size() + b.size(), 0);

        for (int i = 0; i < (int)a.size(); i++) {
            for (int j = 0; j < (int)b.size(); j++) {
                ans[i + j] += a[i] * b[j];
                if (ans[i + j] > 9) {
                    ans[i + j + 1] += ans[i + j] / 10;
                    ans[i + j] %= 10;
                }
            }
        }

        string ans2 = "";
        for (int i = (int)ans.size() - 1; i >= 0; i--) {
            if (ans2.empty() && ans[i] == 0) continue;
            ans2 += ('0' + ans[i]);
        }
        return ans2.empty() ? "0" : ans2;
    }
};
