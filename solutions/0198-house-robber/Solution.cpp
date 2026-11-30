class Solution {
public:
    int funcRob(vector<int>& nums, vector<int>& dp, int k) {
        int n = nums.size();
        if (k < 0) {
            return 0;
        }
        if (dp[k] != -1) {
            return dp[k];
        }
        int left = funcRob(nums, dp, k - 1);
        int right = nums[k] + funcRob(nums, dp, k - 2);
        return dp[k] = max(left, right);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 1, -1);
        return funcRob(nums, dp, n - 1);
    }
};
