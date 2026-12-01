class Solution {
public:
    int minCost(vector<int>& cost, vector<int>& dp, int left) {
        if (left >= cost.size()) {
            return 0;
        }
        if (dp[left] != -1) {
            return dp[left];
        }

        int step1 = minCost(cost, dp, left + 1);
        int step2 = minCost(cost, dp, left + 2);
        return dp[left] = cost[left] + min(step1, step2);
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n + 1, -1);
        return min(minCost(cost, dp, 0), minCost(cost, dp, 1));
    }
};
