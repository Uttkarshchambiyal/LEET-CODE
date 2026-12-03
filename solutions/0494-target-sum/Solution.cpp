class Solution {
public:
    int targetSum(vector<int>& nums, int left, vector<vector<int>>& dp, int n, int sum) {
        if (n < 0) {
            if (left == 0) {
                return 1;
            } else {
                return 0;
            }
        }

        if (left < -sum || left > sum) {
            return 0;
        }

        if (dp[n][left + sum] != -1) {
            return dp[n][left + sum];
        }

        dp[n][left + sum] = targetSum(nums, left + nums[n], dp, n - 1, sum)
                          + targetSum(nums, left - nums[n], dp, n - 1, sum);
        return dp[n][left + sum];
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size() - 1;
        int sum = 0;
        for (int i = 0; i <= n; i++) {
            sum += nums[i];
        }
        vector<vector<int>> dp(n + 2, vector<int>(2 * sum + 1, -1));
        return targetSum(nums, target, dp, n, sum);
    }
};
