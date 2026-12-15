class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int best = 0;
        int cheapest = prices[0];                    // NEW: the one thing we remember
        for (int j = 1; j < prices.size(); j++) {    // CHANGED: one loop, j is the sell day
            int sum = prices[j] - cheapest;          // CHANGED: buy at cheapest, not prices[i]
            if (sum > best) {
                best = sum;
            }
            if (prices[j] < cheapest) {              // NEW: update the cheapest buy so far
                cheapest = prices[j];
            }
        }
        return best;
    }
};