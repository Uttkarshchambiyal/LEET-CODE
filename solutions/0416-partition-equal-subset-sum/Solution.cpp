class Solution {
public:
    bool partitionSum(int n, vector<int>& nums, int sum, vector<vector<int>>& dp) {
        if (sum == 0) {
            return true;
        }
        if (n < 0 || sum < 0) {
            return false;
        }
        if (dp[n][sum] != -1) {
            return dp[n][sum];
        }

        dp[n][sum] = partitionSum(n - 1, nums, sum - nums[n], dp)
                  || partitionSum(n - 1, nums, sum, dp);
        return dp[n][sum];
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size() - 1;
        int sum = 0;
        for (int i = 0; i <= n; i++) {
            sum += nums[i];
        }

        vector<vector<int>> dp(n + 1, vector<int>(sum / 2 + 1, -1));
        if (sum % 2 != 0) {
            return false;
        }
        return partitionSum(n, nums, sum / 2, dp);
    }
};
