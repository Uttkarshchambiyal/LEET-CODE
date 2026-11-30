class Solution {
public:
    int squareNum(int left, vector<int>& dp) {
        if (left == 0) {
            return 0;
        }
        if (dp[left] != -1) {
            return dp[left];
        }
        int ans = INT_MAX;
        for (int i = 1; i * i <= left; i++) {
            int square = i * i;
            ans = min(ans, squareNum(left - square, dp) + 1);
        }
        dp[left] = ans;
        return dp[left];
    }

    int numSquares(int n) {
        vector<int> dp(n + 1, -1);
        return squareNum(n, dp);
    }
};
