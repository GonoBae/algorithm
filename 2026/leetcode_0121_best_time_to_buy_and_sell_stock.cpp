// LeetCode 121 - Best Time to Buy and Sell Stock (Easy)
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
// 학습 날짜: 2026-12-15
// 시간 복잡도: O(n)
// 공간 복잡도: O(1)

#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minimumPrice = prices[0];
        int profit = 0;
        for(int i = 1; i < prices.size(); ++i)
        {
            int currentPrice = prices[i];
            minimumPrice = min(minimumPrice, currentPrice);
            profit = max(profit, currentPrice - minimumPrice);
        }
        return profit;
    }
};