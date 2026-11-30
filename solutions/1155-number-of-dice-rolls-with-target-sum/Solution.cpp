class Solution {
public:
    int numRolls(int n, int k, int left, vector<vector<int>>& dp) {
        if (n == 0) {
            return left == 0 ? 1 : 0;
        }
        if (left == 0) {
            return 0;
        }
        if (dp[n][left] != -1) {
            return dp[n][left];
        }
        long long total = 0;
        for (int face = 1; face <= k && face <= left; face++) {
            total += numRolls(n - 1, k, left - face, dp) % 1000000007;
        }
        dp[n][left] = total % 1000000007;
        return dp[n][left];
    }

    int numRollsToTarget(int n, int k, int target) {
        vector<vector<int>> dp(n + 1, vector<int>(target + 1, -1));
        return numRolls(n, k, target, dp);
    }
};
