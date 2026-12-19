// week14-3.cpp 學習計劃 Math 第四題
// LeetCode 976.Largest Perimeter Triangle
// 最大的三角形周長(三邊和) 兩邊相加，大於第三邊

class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        // 不能用三個迴圈挑三個邊，只能用一個迴圈
        sort(nums.begin(), nums.end()); // 小到大排好
        int N = nums.size();    // 陣列的大小
        for (int i = N - 1; i >= 2; i--) {  // 因為每次挑三個數
            if (nums[i - 2] + nums[i - 1] > nums[i]) {
                return nums[i - 2] + nums[i - 1] + nums[i];
            }
        }
        return 0;   // 找不到三角形
    }
};
