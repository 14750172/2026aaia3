// week14-3.cpp 學習計畫 Math 第4題
// LeetCode 976. Largest Perimeter Triangle
// 用 nums 湊出 「周長」最長的三角形
// 技巧 : 大到小，慢慢檢查，是三角形就成功，有周長
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(),nums.end()); // 小到大排好(但我們需要的是大到小)
        // ex. 90, 8, 7, 6, 5, 4
        int N = nums.size(); // 陣列大小
        //for (int i=N-1;i>=0;i--){ // 用到過來的迴圈，大到小
        for (int i=N-1;i>=2;i--) {
            if (nums[i] < nums[i-1] + nums[i-2]){ // 大邊 < 中邊 + 小邊
                return nums[i]+nums[i-1]+nums[i-2]; // 三個邊加起來「周長」
            } // 兩邊相加， 大於最大邊，就是三角形，找到答案了
        }
        return 0; // 沒有找到答案
    }
};
